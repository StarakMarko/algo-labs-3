#include <stdio.h>

int main()
{
    int month;
    puts("Input month number:");
    scanf("%d", &month);
    switch (month)
    {
    case 12:
    case 1:
    case 2:
    case 6:
    case 7:
    case 8:
        printf("holidays");
        break;
    case 9:
    case 10:
    case 11:
        printf("autumn semester");
        break;
    case 3:
    case 4:
    case 5:
        printf("spring semester");
    default:
        printf("Error!");
        break;
    }
    return 0;
}