#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main()
{
    int arr[15], n;
    srand(time(NULL));

    n = 0;
    for (int i = 0; i < 15; i++)
    {
        arr[i] = rand() % 81 - 40;
    }
    for (int i = 0; i < 15; i++)
    {
        printf("%d ", arr[i]);
        if (arr[i] < 0)
        {
            n++;
        }
    }
    printf("\n");
    printf("negative count = %d\n", n);
    return 0;
}