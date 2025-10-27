#include <stdio.h>

int main()
{
    int arr[10], i, max;

    printf("Enter 10 elements:\n");
    for (i = 0; i < 10; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    max = arr[0];

    for (i = 1; i < 10; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("\nMaximum element: %d\n", max);

    return 0;
}