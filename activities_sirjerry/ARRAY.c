#include "stdio.h"

int maximum(int Cristil[]) {
    int max = Cristil [0];

    for(int i = 0; i < 10; i++) {
        if(Cristil[i]>max)
        max = Cristil[i];
    }
    return max;
}
 int minimum(int Cabus[]) {
    int min = Cabus [0];

    for(int i = 0; i < 10; i++) {
        if(Cabus[i]<min)
        min = Cabus [i];
    }
    return min;
 }

 int main() {
    int x [10] = {11,2,3,4,-5,6,7,8,9,10};

    printf("Maximum value is:%i\n", maximum(x));
    printf("Minimum value is:%i\n", minimum(x));


 }