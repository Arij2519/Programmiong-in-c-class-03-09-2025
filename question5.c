#include <stdio.h>

int main() {
    int choice;
    char cont = 'y';  
    int votesA = 0, votesB = 0, votesC = 0;

    printf(" Voting System\n");
   
    printf("Candidates:\n");
    printf("1. Candidate A\n");
    printf("2. Candidate B\n");
    printf("3. Candidate C\n\n");

    while (cont == 'y' || cont == 'Y') {
        printf("Enter your vote (1/2/3): ");
        scanf("%d", &choice);

        if (choice == 1) {
            votesA++;
        } else if (choice == 2) {
            votesB++;
        } else if (choice == 3) {
            votesC++;
        } else {
            printf("Invalid vote! Please choose between 1, 2, or 3.\n");
        }

        printf("Do you want to continue voting? (y/n): ");
        scanf(" %c", &cont);
    }

    printf("\nVoting Finished!\n");
    printf("Results:\n");
    printf("Candidate A: %d votes\n", votesA);
    printf("Candidate B: %d votes\n", votesB);
    printf("Candidate C: %d votes\n", votesC);

    if (votesA > votesB && votesA > votesC) {
        printf("Winner: Candidate A\n");
    } else if (votesB > votesA && votesB > votesC) {
        printf("Winner: Candidate B\n");
    } else if (votesC > votesA && votesC > votesB) {
        printf("Winner: Candidate C\n");
    } else {
        printf("It's a tie!\n");
    }

    return 0;
}