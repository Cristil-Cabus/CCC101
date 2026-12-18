//NAME: CRISTIL L. CABUS //
//SECTION: B182.1 //
//CCC101 //

#include <stdio.h>

#define SIZE 6

int main() {
<<<<<<< Updated upstream
    
    // Declare variables and initialize the necessary values
    int scores[SIZE];
=======
    int scores[SIZE]; 
>>>>>>> Stashed changes
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int count = 0;
    double average;

    // Ask the user to enter 6 scores
    printf("Enter 6 scores: ");

    // Get the scores and calculate their total sum
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    // Calculate the average of the scores
    average = (double)sum / SIZE;

    // Initialize the highest and lowest scores
    highest = scores[0];
    lowest = scores[0];

     // Find the highest and lowest scores and their indexes
    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            highIndex = i;
        }

        if (scores[i] < lowest) {
            lowest = scores[i];
            lowIndex = i;
        }
    }

    // Count how many scores are above the average
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > average) {
            count++;
        }
    }

    // Display the calculated results
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}
