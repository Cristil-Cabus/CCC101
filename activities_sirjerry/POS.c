#include "stdio.h"

void main () {
    int Cristil;;
    float Cabus;

printf("(Enter two numbers(int float):");
scanf("%i %f", &Cristil, &Cabus);


if (Cristil > 0) {
    printf("Your %i is positive\n", Cristil);
} else if (Cristil < 0 ) {
    printf("Your %i is negative\n", Cristil);
} else {
    printf("Your %i is neutral\n", Cristil);
}

    
if (Cabus > 0) {
    printf("Your %.2f is positive\n", Cabus);
} else if (Cabus < 0 ) {
    printf("Your %.2f is negative\n", Cabus);
} else {
    printf("Your %.2f is neutral\n", Cabus);
}
    
}