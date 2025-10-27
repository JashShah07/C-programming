#include <stdio.h>

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {6, 7, 8, 9, 10};

    int size1 = 5, size2 = 5;
    int mergedSize = size1 + size2;
    int merged[10], i;

    for (i = 0; i < size1; i++)
    {
        merged[i] = arr1[i];
    }

    for (i = 0; i < size2; i++)
    {
        merged[size1 + i] = arr2[i];
    }

    printf("Merged array: ");
    for (i = 0; i < mergedSize; i++)
    {
        printf("%d ", merged[i]);
    }

    return 0;
}