//NAME: CRISTIL L. CABUS //
//SECTION: B182.1 //
//CCC101 //

#include <stdio.h>

// Function to search for a target number in the array
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }

    return -1;
}

// Function to arrange the numbers in ascending order
void bubbleSort(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Main function where the program starts
int main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int Cabus;
    int Cristil;

    // Display the original array
    printf("Original: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    // Ask the user for a number to search
    printf("\nEnter a number to search: ");
    scanf("%d", &Cabus);

    // Search for the entered number
    Cristil = linearSearch(data, 6, Cabus);

    // Display whether the number was found
    if (Cabus != -1) {
        printf("Found %d at index %d\n", Cabus, Cristil);
    } else {
        printf("%d not found\n", Cabus);
    }

    // Sort the array using bubble sort
    bubbleSort(data, 6);

    // Display the sorted array
    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}
