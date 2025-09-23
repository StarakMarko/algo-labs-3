#include <stdio.h>
#include <string.h>

#define K 80

int main()
{
    char str1[K];
    char str2[] = " The consultation will take place on Wednesday at the fifth pair";
    char str_sum[K * 2];
    int len1, len2, len_sum;

    printf("Enter the subject and teacher's name:\n");
    gets(str1);

    len1 = strlen(str1);
    len2 = strlen(str2);

    printf("srt 1: \"%s\" (%d char)\n", str1, len1);
    printf("notification: \"%s\" (%d char)\n", str2, len2);

    strcpy(str_sum, str1);
    strcat(str_sum, str2);
    len_sum = strlen(str_sum);

    printf("Total str: \"%s\" (%d char)\n", str_sum, len_sum);

    return 0;
}