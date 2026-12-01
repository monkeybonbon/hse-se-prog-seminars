import { test, expect } from '@playwright/test';

test('teacher grades: aliases, missing versus zero, shared filters, reports and mobile scrolling', async ({ page }) => {
  await page.route('**/submissions.json?*', route => route.fulfill({ json: { updatedAt: new Date().toISOString(), status: 'ok', students: [] } }));
  await page.goto('#/teacher/submissions');
  const table = page.getByRole('region', { name: 'Таблица баллов за семинары', exact: true });
  await expect(table.locator('tbody tr')).toHaveCount(47);
  const original = table.locator('tbody tr').filter({ hasText: 'Vikhanskiy' });
  await expect(original.getByLabel('Оценки пока нет')).toHaveCount(2);
  await expect(table.getByRole('link', { name: 'Ageev, Семинар 6: 0 из 11,5. Открыть отчёт', exact: true })).toBeVisible();
  await page.getByLabel('Группа', { exact: true }).selectOption('BPI2651');
  await page.getByPlaceholder('Поиск по фамилии').fill('Vikhanskiy');
  await page.getByLabel('Семинар', { exact: true }).selectOption('seminar-06');
  await expect(table.locator('tbody tr')).toHaveCount(1);
  const report = table.getByRole('link', { name: 'Vikhanskiy, Семинар 6: 3,25 из 11,5. Открыть отчёт', exact: true });
  await expect(report).toHaveAttribute('href', /BPI2651_Vikhanskiy\/submissions\/seminar-06\/README.md$/);
  await page.getByPlaceholder('Поиск по фамилии').fill('no-such-student');
  await expect(page.getByText('По выбранным фильтрам оценок нет.', { exact: true })).toBeVisible();
  await page.getByPlaceholder('Поиск по фамилии').fill('');
  await page.getByLabel('Группа', { exact: true }).selectOption('');
  await page.getByLabel('Семинар', { exact: true }).selectOption('seminar-07');
  await expect(page.getByText('За выбранный семинар оценки пока не опубликованы.')).toBeVisible();
  await page.getByLabel('Семинар', { exact: true }).selectOption('');
  await page.setViewportSize({ width: 390, height: 844 });
  await expect(table).toBeVisible();
  expect(await table.evaluate(el => el.scrollWidth > el.clientWidth)).toBeTruthy();
  expect(await page.evaluate(() => document.documentElement.scrollWidth <= window.innerWidth + 1)).toBeTruthy();
  await page.screenshot({ path: 'test-results/grades-mobile.png', fullPage: false });
});
