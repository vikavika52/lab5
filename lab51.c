#include <stdio.h>

#define MAX 20

int a[MAX][MAX];
int count1 = 0;
int n;

// Проверяем можно ли поставить ферзя
int check(int row, int col)
{
    int i, j;

    // Проверяем столбец
    for (i = 0; i < row; i++)
        if (a[i][col] == 1)
            return 0;

    // Проверяем диагонали
    i = row - 1;
    j = col - 1;

    while (i >= 0 && j >= 0)
    {
        if (a[i][j] == 1)
            return 0;

        i--;
        j--;
    }

    
    i = row - 1;
    j = col + 1;

    while (i >= 0 && j < n)
    {
        if (a[i][j] == 1)
            return 0;

        i--;
        j++;
    }

    return 1;
}

// 1решение с помощью матрицы
void method1(int row)
{
    int i, j;

    if (row == n)
    {
        count1++;

        printf("Решение %d:\n", count1);

        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
                printf("%d ", a[i][j]);

            printf("\n");
        }

        printf("\n");
        return;
    }

    for (i = 0; i < n; i++)
    {
        if (check(row, i))
        {
            a[row][i] = 1;

            method1(row + 1);

            // Возвращаем клетку в исходное состояние
            a[row][i] = 0;
        }
    }
}
