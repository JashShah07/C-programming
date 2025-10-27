#include<stdio.h>

int main(){
    int a,b,ch;
    printf("Provide 2 numbers:");
    scanf("\n %d %d",&a,&b);
    printf("\n Choose the type of calculation");
    printf("\n 1.ADD");
    printf("\n 2.SUBTRACT");
    printf("\n 3.MULTIPLY");
    printf("\n 4.DIVIDE");
    printf("\n 5.MODULUS");
    scanf("%d",&ch);
    switch(ch){
        case 1: printf("\n %d",a+b);
        break;
        case 2: printf("\n %d",a-b);
        break;
        case 3: printf("\n %d",a*b);
        break;
        case 4: printf("\n %d",a/b);
        break;
        case 5: printf("\n %d",a%b);
        break;
        default: printf("wrong choice");


    }
}