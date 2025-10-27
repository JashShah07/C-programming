#include<stdio.h>

int main(){
    int a;
    printf("Enter a number:");
    scanf("\n %d",&a);
    printf("The number is between 10 && 50 %d",(a>10 && a<50));
}