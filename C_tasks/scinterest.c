#include <stdio.h>
#include <math.h>

// simple and compound interest
int main()
{
    double pamt, tp, intrate, no;

    printf("Enter the principal amount: ");
    scanf("%lf", &pamt);

    printf("Enter the time period (in years): ");
    scanf("%lf", &tp);

    printf("Enter the interest rate (in %%): ");
    scanf("%lf", &intrate);

    printf("Enter the number of times interest is compounded in a year: ");
    scanf("%lf", &no);

     double power = pow(1 + (intrate / (100 * no)), no * tp);
    double simple_interest = pamt * tp * (intrate / 100);
    double compound_interest = (pamt * power) - pamt;

    printf("\nSimple interest is %.2f\n", simple_interest);
    printf("Compound interest is %.2f\n", compound_interest);

    return 0;
}