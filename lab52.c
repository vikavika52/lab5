#include <stdio.h>

#define MAX 20

int S[MAX + 1];
int Q[MAX + 1];
int R[2 * MAX + 1];
int L[2 * MAX + 1];

int count2 = 0;
int n;

// Способ 2 алгоритм Костюка
void method2(int j)
{
    int i, k;

    // Пробуем поставить ферзя в каждый столбец
    for (i = 1; i <= n; i++)
    {
        if (S[i] == 0 &&
            R[j - i + n] == 0 &&
            L[j + i] == 0)
        {
            S[i] = 1;
            R[j - i + n] = 1;
            L[j + i] = 1;

            Q[j] = i;

            // Все ферзи расставлены
            if (j == n)
            {
                count2++;

                printf("Решение %d: ", count2);

                for (k = 1; k <= n; k++)
                    printf("%d ", Q[k]);

                printf("\n");
            }
            else
            {
                method2(j + 1);
            }

            // Возвращаем массивы в исходное состояние
            S[i] = 0;
            R[j - i + n] = 0;
            L[j + i] = 0;
        }
    }
}
