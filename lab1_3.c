#include <stdio.h>

int main()
{
    char letter;
    puts("Input letter:");
    scanf("%c", &letter);
    switch (letter)
    {
    case 'a':
        printf("Afghanistan");
        break;
    case 'b':
        printf("Bangladesh");
        break;
    case 'c':
        printf("Cambodia");
        break;
    case 'i':
        printf("Indonesia");
        break;
    case 'l':
        printf("Laos");
        break;
    default:
        puts("Error!");
    }
    return 0;
}