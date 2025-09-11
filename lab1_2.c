#include <stdio.h>

int main()
{
    int n;
    puts("Input number:");
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        if (n >= 0)
            printf("%d is even and positive", n);
        else
            printf("%d is even and negative", n);
    }
    else
    {
        if (n > 25)
            printf("%d is odd and greater then 25", n);
        else
            printf("%d is odd and less then 25", n);
    }
    return 0;
}