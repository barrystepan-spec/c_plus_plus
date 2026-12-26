# Структура программы и переменные

Структура программы и переменные. Программа без ввода выводит рецепт яблочного лимонада с мятой. Три переменные int хранят число порций, время и количество готовых порций. После последнего шага ready получает значение portions. При сдаче файлы main.cpp и report.md должны находиться в homework/01-structure-variables/.

## Сборка и запуск

Проверено в Windows с Clang в режиме C++20. Из папки с исходником выполните команды в PowerShell.

```powershell
clang++ -std=c++20 -static main.cpp -o main.exe
.\main.exe
```

## Результаты проверок

### Проверка 1

Ввод не требуется.

Вывод

```text
Recipe: Mint and apple lemonade
Portions: 2
Time: 5 min
Ready before: 0
Ingredients
- Apple juice
- Sparkling water
- Lemon
- Fresh mint
Steps
1. Wash the mint and lemon.
2. Squeeze the lemon into a jug and add mint.
3. Add apple juice and sparkling water. Stir gently.
4. Divide the lemonade equally between the glasses.
Ready after: 2
```
