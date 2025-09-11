#include <stdio.h>
int main()
{
    float a, b, c, d, min;
    printf("Enter four real numbers\n");
    scanf("%f %f %f %f", &a, &b, &c, &d);
    min = a;
    if (b < min)
        min = b;
    if (c < min)
        min = c;
    if (d < min)
        min = d;
    if (min >= 0)
        printf("%f is min and positive", min);
    else
        printf("%f is min and negative", min);
    return 0;
}