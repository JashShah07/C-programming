#include <stdio.h>

int main(){
    int x=24,y=34,z=21;
    if(x<y){
        if(x<z){
            printf("X is the smallest number");
        } else {
            printf("Z is the smallest number");
        }
    } else{
        if(y<z){
            printf("Y is the smallest number");
        }
        else{
            printf("Z is the smallest number");
        }
    }
}