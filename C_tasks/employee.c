#include <stdio.h>
#include <string.h>

struct Employee
{
    int empno;
    char empname[50];
    char address[100];
    int age;
};

int main()
{
    struct Employee emp[5];
    int i;

    printf("Enter details for 5 employees:\n\n");

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d:\n", i + 1);

        printf("Enter Employee Number: ");
        scanf("%d", &emp[i].empno);

        printf("Enter Employee Name: ");
        scanf(" %[^\n]", emp[i].empname);

        printf("Enter Address: ");
        scanf(" %[^\n]", emp[i].address);

        printf("Enter Age: ");
        scanf("%d", &emp[i].age);

        printf("\n");
    }

    printf("\n===== Employee Information =====\n\n");

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d:\n", i + 1);
        printf("Employee Number: %d\n", emp[i].empno);
        printf("Employee Name: %s\n", emp[i].empname);
        printf("Address: %s\n", emp[i].address);
        printf("Age: %d\n", emp[i].age);
        printf("\n");
    }

    return 0;
}