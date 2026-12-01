#include <stdio.h>

int GCD(int a, int b){

    if(b == 0){
        return a;
    }
    else{
        return GCD(b, a % b);
    }
}

int main(){

    int a , b;
    printf("Enter two Number 1: ");
    scanf("%d", &a);
    printf("Enter two Number 2: ");
    scanf("%d", &b);

    if(a < 0){
        a = -a;
    }

    if(b < 0){
        b = -b;
    }

    printf("GCD is: %d", GCD(a, b));

    return 0;

}