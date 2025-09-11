#include <stdio.h>
int main()
{
    int n;
    puts("Input number:");
    scanf("%d", &n);
    if (n > 100)
        printf("number %d > 100 \n", n);
    else
        printf("number %d < 100\n", n);
    return 0;
}
