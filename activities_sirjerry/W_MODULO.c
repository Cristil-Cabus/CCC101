#include "stdio.h"

void main() {
    int cristil;
    int cabus;

    printf("Input a number: ");
    scanf("%d", &cristil);
    cabus = cristil;
    
    if(cabus==0) {
        printf("The number is even", cristil);
    }else{
        printf("The number is odd", cristil);
    }

}