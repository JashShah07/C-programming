#include <stdio.h>

int main()
{
    int num, sum = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    int original = num;

    while (num != 0)
    {
        digit = num % 10;
        sum += digit;
        num /= 10;
    }

    printf("Number: %d\n", original);
    printf("Sum of digits: %d\n", sum);

    return 0;
}