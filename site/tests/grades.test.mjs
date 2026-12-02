import { test } from 'node:test';
import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
const grades = JSON.parse(await readFile(new URL('../src/data/grades.json', import.meta.url)));

test('grade snapshot has distinct students, explicit zeroes and only checked seminar results', () => {
  assert.equal(grades.students.length, 47);
  assert.equal(new Set(grades.students.map(s => s.id)).size, 47);
  const branches = grades.students.flatMap(s => s.branches);
  assert.equal(new Set(branches).size, branches.length);
  const seminars = new Set(grades.seminars.map(s => s.id));
  for (const student of grades.students) for (const [id, result] of Object.entries(student.results)) {
    assert.ok(seminars.has(id));
    assert.ok(Number.isFinite(result.score) && result.score >= 0 && result.score <= result.maximum);
    assert.ok(new URL(result.reportUrl).pathname.endsWith('/README.md'));
  }
  const vikhanskiy = grades.students.find(s => s.id === 'BPI2651_Vikhanskiy');
  assert.equal(vikhanskiy.results['seminar-06'].score, 3.25);
  assert.equal(vikhanskiy.results['seminar-04'], undefined);
  assert.equal(grades.students.find(s => s.id === 'BPI2610_Ageev').results['seminar-06'].score, 10);
  assert.equal(grades.students.find(s => s.id === 'BPI2610_Kononov').results['seminar-06'].score, 0);
  assert.equal(grades.students.filter(s => s.id.endsWith('_Mohtashami')).length, 1);
  assert.match(grades.students.find(s => s.id.endsWith('_Mohtashami')).results['seminar-06'].reportUrl, /seminar-6\/README.md$/);
});
