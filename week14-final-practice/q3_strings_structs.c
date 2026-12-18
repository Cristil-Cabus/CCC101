//NAME: CRISTIL L. CABUS //
//SECTION: B182.1 //
//CCC101 //

#include <stdio.h>
#include <string.h>

// Structure for storing each person's name and score
struct Cabus {
    char name[30];
    int score;
};

// Main function where the program starts
int main() {
    struct Cabus list[4] = {
        {"Domeguera", 88},
        {"Ragandang", 92},
        {"Ramos", 79},
        {"autentico", 95}
    };

    int i;
    int highest = 0;
    char searchName[30];

    // Display the names, number of letters, and scores
    for (i = 0; i < 4; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    // Find the person with the highest score
    for (i = 1; i < 4; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    // Display the top scorer
    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    // Ask the user to enter a name to search
    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    // Remove the newline character from the entered name
    searchName[strcspn(searchName, "\n")] = '\0';

    int found = 0;
    // Search for the entered name in the list
    for (i = 0; i < 4; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break;
        }
    }
    // Display a message if the name is not found
    if (found == 0) {
        printf("%s not found\n", searchName);
    }

    return 0;
}
