#include <stdio.h>

int reverse(int num, int rev)
{
    if (num == 0)
    {
        return rev;
    }
    return reverse(num / 10, rev * 10 + num % 10);
}

int isPalindrome(int num)
{
    return num == reverse(num, 0);
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Number: %d\n", num);

    if (isPalindrome(num))
    {
        printf("%d is a Palindrome\n", num);
    }
    else
    {
        printf("%d is not a Palindrome\n", num);
    }

    return 0;
}