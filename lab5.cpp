#include <iostream>

int main()
{

    const int SIZE = 5;
    int mas1[SIZE];
    int mas2[SIZE];

    std::cout << "enter " << SIZE << " numbers" << std::endl;
    for (int i = 0; i < SIZE; ++i)
    {
        std::cout << "[" << i << "]: ";
        std::cin >> mas1[i];
    }

    std::cout << "enter " << SIZE << " numbers" << std::endl;
    for (int i = 0; i < SIZE; ++i)
    {
        std::cout << "[" << i << "]: ";
        std::cin >> mas2[i];
    }

    printf("mas1: ");
    for (int i = 0; i < SIZE; ++i)
    {
        printf("%d ", mas1[i]);
    }
    printf("\n");

    printf("mas2: ");
    for (int i = 0; i < SIZE; ++i)
    {
        printf("%d ", mas2[i]);
    }
    printf("\n");

    int *p1 = mas1;
    int *p2 = mas2;
    bool fM = false;

    for (int i = 0; i < SIZE; ++i)
    {
        for (int j = 0; j < SIZE; ++j)
        {
            if (*(p1 + i) == *(p2 + j))
            {
                printf("same element: %d (index %d in mas1 and %d in mas2)\n", *(p1 + i), i, j);
                fM = true;
            }
        }
    }

    if (!fM)
    {
        std::cout << "no equal elements." << std::endl;
    }

    return 0;
}