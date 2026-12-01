// Manual import after grading. Builds use the committed snapshot, not the ignored reviews folder.
import { readFile, writeFile, mkdir } from 'node:fs/promises';
import { fileURLToPath } from 'node:url';
import path from 'node:path';
const site = fileURLToPath(new URL('../', import.meta.url));
const root = path.resolve(process.argv[2] || path.join(site, '../reviews'));
const read = async name => JSON.parse(await readFile(path.join(root, name, 'scores.json'), 'utf8'));
const number = value => String(value).split('/').map(Number).reduce((a, b) => a / b);
const latest = await read('seminar-06-2026-12-01');
const students = new Map();
const canonical = new Map(latest.flatMap(s => s.branches.map(b => [b, s.student])));
function add(id, seminar, score, maximum, reportPath) {
  id = canonical.get(id) || id;
  const [group, ...name] = id.split('_');
  const source = latest.find(s => s.student === id);
  const row = students.get(id) || { id, group: group === 'BPI26101' ? 'BPI2610' : group, surname: name.join('_'), branches: source?.branches || [id], results: {} };
  const branch = source?.branches.find(b => b === id) || id;
  row.results[`seminar-${String(seminar).padStart(2, '0')}`] = {
    score: number(score), maximum: number(maximum),
    reportUrl: `https://github.com/monkeybonbon/hse-se-prog-seminars/blob/${branch}/submissions/${reportPath || `seminar-${String(seminar).padStart(2, '0')}`}/README.md`,
  };
  students.set(id, row);
}
for (const s of await read('seminar-03-BPI2610-2026-11-20')) add(s.student, 3, s.total, s.maximum);
for (const s of await read('seminar-05-2026-11-18')) add(s.student, 5, s.total, s.tasks.reduce((sum, t) => sum + number(t.maximum), 0));
for (const s of await read('seminars-04-05-BPI2610-2026-11-24')) for (const sem of s.seminars) add(s.student, sem.seminar, sem.total, sem.maximum);
for (const s of latest) add(s.student, 6, s.total, s.maximum, s.student.endsWith('_Mohtashami') ? 'seminar-6' : undefined);
const data = { updatedAt: new Date().toISOString(), seminars: [3, 4, 5, 6].map(n => ({ id: `seminar-${String(n).padStart(2, '0')}`, title: `Семинар ${n}` })), students: [...students.values()].sort((a, b) => a.id.localeCompare(b.id)) };
for (const s of data.students) for (const result of Object.values(s.results)) {
  if (!Number.isFinite(result.score) || result.score < 0 || result.score > result.maximum) throw Error(`Invalid grade: ${s.id}`);
}
await mkdir(path.join(site, 'src/data'), { recursive: true });
await writeFile(path.join(site, 'src/data/grades.json'), JSON.stringify(data, null, 2) + '\n');
console.log(`Imported ${data.students.length} students, ${data.seminars.length} seminars.`);
