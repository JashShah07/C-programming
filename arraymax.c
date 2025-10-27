#include <stdio.h>

int main()
{
    int a[5] = {23, 45, 2, 43, 12}, i, max;
    for (i = 0; i < 5; i++)
    {
        max = a[i];
        i++;
        if (max < a[i])
        {
            max = a[i];
        }
    }
    printf("\n The maximum number is %d", max);
}