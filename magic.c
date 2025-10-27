#include <stdio.h>

int main()
{
    int no, rev = 0, sum = 0, r, t, rev_no, f;
    printf("Enter any number:");
    scanf("\n %d", &no);

    // 2457
    while (no > 0)
    {
        r = no % 10;
        no = no / 10;
        sum = sum + r; // 18
    }
    rev_no = sum; // 18
    while (rev_no > 0)
    {
        t = rev_no % 10;
        rev = (rev * 10) + t;
        rev_no = rev_no / 10;
    }

    printf("\n The magic number is %d", rev * rev_no);
}