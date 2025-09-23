#include <stdio.h>

int main()
{
    int arr[6], sum, n;
    double average;
    sum = 0;
    n = 0;
    printf("enten 6 numbers\n");
    for (int i = 0; i < 6; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < 6; i++)
    {
        if (arr[i] != 0)
        {
            sum += arr[i];
            n++;
        }
    }
    average = (double)sum / n;
    printf("average = %.2f\n", average);
    return 0;
}
