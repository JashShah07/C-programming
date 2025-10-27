#include <stdio.h>

int main()
{
    int arr[10], i, position;

    printf("Enter 10 elements:\n");
    for (i = 0; i < 10; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nEnter position to find element (1-10): ");
    scanf("%d", &position);

    if (position >= 1 && position <= 10)
    {
        printf("Element at position %d is: %d\n", position, arr[position - 1]);
    }
    else
    {
        printf("Invalid position! Please enter position between 1 and 10.\n");
    }

    return 0;
}