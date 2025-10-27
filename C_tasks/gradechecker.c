#include <stdio.h>

int main()
{
    float marks[5], total = 0, percentage;
    int i;

    printf("Enter marks for 5 subjects:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    percentage = (total / 500) * 100;

    printf("\nTotal Marks: %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    if (percentage > 75)
    {
        printf("Grade: Distinction\n");
    }
    else if (percentage > 60 && percentage <= 75)
    {
        printf("Grade: First class\n");
    }
    else if (percentage > 50 && percentage <= 60)
    {
        printf("Grade: Second class\n");
    }
    else if (percentage > 35 && percentage <= 50)
    {
        printf("Grade: Pass class\n");
    }
    else
    {
        printf("Grade: Fail\n");
    }

    return 0;
}