#include <stdio.h>

int main()
{
    int arr[8], min;
    int *p = arr;

    *p = 500;
    min = *p;

    printf("enten 7 numbers\n");
    for (int i = 1; i < 8; i++)
    {
        scanf("%d", p + i);
    }
    for (int i = 0; i < 8; i++)
    {
        printf("%d ", *(p + i));
    }
    printf("\n");
    for (int i = 0; i < 8; i++)
    {
        if (*(p + i) % 5 == 0)
        {
            if (*(p + i) < min)
            {
                min = *(p + i);
            }
        }
    }
    printf("Мin multiple of 5 = %d\n", min);
    return 0;
}