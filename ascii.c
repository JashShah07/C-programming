#include <stdio.h>

int main()
{
    char ch;

    printf("ASCII values from A to Z:\n");
    printf("=========================\n");

        for (ch = 'A'; ch <= 'Z'; ch++)
    {
        printf("%c = %d\n", ch, ch);
    }

    return 0;
}