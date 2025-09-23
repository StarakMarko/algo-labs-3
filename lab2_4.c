#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10

int main()
{
    int arr[N];
    int tmp;

    srand(time(NULL));

    for (int i = 0; i < N; i++)
    {
        arr[i] = rand() % 81 - 40;
    }

    printf("arr: ");
    for (int i = 0; i < N; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (int i = 0; i < N - 1; i++)
    {
        for (int j = 0; j < N - 1 - i; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }

    printf("sorted arr: ");
    for (int i = 0; i < N; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
