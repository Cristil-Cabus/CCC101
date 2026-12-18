#include "stdio.h"

void main() {
    int cristil;
    int cabus;

    printf("Input a number: ");
    scanf("%d", &cristil);
    cabus = cristil;
    while(cabus>=1) {
        cabus = cabus - 2;
    }
    if(cabus==0) {
        printf("The number is even", cristil);
    }else{
        printf("The number is odd", cristil);
    }

}