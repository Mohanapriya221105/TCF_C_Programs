#include <stdio.h>

int main() {
    int age, option, voteCount1 = 0, voteCount2 = 0, totalVotes = 0;
    char again;

    do {
        printf("Enter your age: ");
        scanf("%d", &age);

        if (age >= 18) {
            printf("Vote for:\n1. Candidate A\n2. Candidate B\n");
            printf("Enter your vote: ");
            scanf("%d", &option);

            if (option == 1)
                voteCount1++;
            else if (option == 2)
                voteCount2++;
            else
                printf("Invalid vote!\n");

            totalVotes++;
        } else {
            printf("You are not eligible to vote.\n");
        }

        printf("Is there another voter? (y/n): ");
        scanf(" %c", &again);

    } while (again == 'y' || again == 'Y');

    printf("\n--- Voting Results ---\n");
    printf("Total Votes: %d\n", totalVotes);
    printf("Candidate A: %d votes\n", voteCount1);
    printf("Candidate B: %d votes\n", voteCount2);

    return 0;
}
