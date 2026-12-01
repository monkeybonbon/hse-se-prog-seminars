import snapshot from '../data/grades.json';
import './Grades.css';

export const gradeGroups = [...new Set(snapshot.students.map(student => student.group))];
export const normalizeGroup = (group: string) => group === 'BPI26101' ? 'BPI2610' : group;
const format = (value: number) => new Intl.NumberFormat('ru-RU', { maximumFractionDigits: 6 }).format(value);
type Result = { score: number; maximum: number; reportUrl: string };

export function Grades({ group, search, seminarId }: { group: string; search: string; seminarId: string }) {
  const seminars = snapshot.seminars.filter(item => !seminarId || item.id === seminarId);
  const students = snapshot.students.filter(student => (!group || student.group === normalizeGroup(group)) && `${student.surname} ${student.branches.join(' ')}`.toLocaleLowerCase('ru').includes(search.trim().toLocaleLowerCase('ru')));
  return <section className="grades-section" aria-labelledby="grades-heading">
    <h2 id="grades-heading">Баллы за семинары</h2>
    <p className="grades-caption">Баллы после проверки. Нажмите на оценку, чтобы открыть личный отчёт. «—» означает, что оценки ещё нет; 0 — проверенную работу с нулевым баллом.</p>
    {!seminars.length ? <p className="empty-state">За выбранный семинар оценки пока не опубликованы.</p> : <>
      <div className="table-scroll grades-table" role="region" tabIndex={0} aria-label="Таблица баллов за семинары"><table>
        <thead><tr><th scope="col">Студент / группа</th>{seminars.map(sem => <th scope="col" key={sem.id}>{sem.title}</th>)}<th scope="col">Сумма</th></tr></thead>
        <tbody>{students.map(student => {
          const results = student.results as Record<string, Result | undefined>;
          const checked = seminars.flatMap(sem => results[sem.id] ? [results[sem.id]!] : []);
          return <tr key={student.id}>
            <th scope="row"><span>{student.surname}</span><small>{student.group}</small></th>
            {seminars.map(sem => { const result = results[sem.id]; return <td key={sem.id}>{result ? <a href={result.reportUrl} target="_blank" rel="noreferrer" aria-label={`${student.surname}, ${sem.title}: ${format(result.score)} из ${format(result.maximum)}. Открыть отчёт`}><strong>{format(result.score)}</strong><span className="grade-maximum"> / {format(result.maximum)}</span></a> : <span className="grade-pending" aria-label="Оценки пока нет">—</span>}</td>; })}
            <td className="grade-total">{checked.length ? <><strong>{format(checked.reduce((sum, item) => sum + item.score, 0))}</strong><span className="grade-maximum"> / {format(checked.reduce((sum, item) => sum + item.maximum, 0))}</span></> : '—'}</td>
          </tr>;
        })}</tbody>
      </table></div>
      {!students.length && <p className="empty-state">По выбранным фильтрам оценок нет.</p>}
    </>}
    <p className="muted grades-updated">Оценки обновлены: {new Intl.DateTimeFormat('ru-RU', { dateStyle: 'short', timeStyle: 'short', timeZone: 'Europe/Moscow' }).format(new Date(snapshot.updatedAt))} МСК. Сумма учитывает только проверенные семинары в выбранных столбцах.</p>
  </section>;
}
