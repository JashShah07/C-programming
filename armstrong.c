#include <stdio.h>

int main()
{
    int num, original, remainder, result = 0, n = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Count number of digits using while loop
    while (original != 0)
    {
        original /= 10;
        n++;
    }

    original = num;

    // Calculate sum of nth power of each digit using while loop
    while (original != 0)
    {
        remainder = original % 10;

        // Calculate power manually using do-while loop
        int power = 1;
        int count = 0;
        do
        {
            power *= remainder;
            count++;
        } while (count < n);

        result += power;
        original /= 10;
    }

    if (result == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is NOT an Armstrong number.\n", num);

    return 0;
}