#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;
    int userScore = 0, computerScore = 0, ties = 0, round = 1;
    const char *choices[] = {"", "Rock", "Paper", "Scissors"};

    // Seed the random number generator once at the start
    srand(time(0));

    printf("=== Rock, Paper, Scissors ===\n");

    while (1) {
        printf("\n--- Round %d ---\n", round);
        printf("1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("0. Quit Game\n");
        printf("Enter your choice: ");

        // Validate input and clear buffer if user enters non-numeric text
        if (scanf("%d", &userChoice) != 1) {
            while (getchar() != '\n'); // Discard invalid characters
            printf("Invalid input! Please enter a number (0-3).\n");
            continue;
        }

        // Exit condition
        if (userChoice == 0) {
            break;
        }

        // Range validation
        if (userChoice < 1 || userChoice > 3) {
            printf("Invalid choice! Please pick 1, 2, 3, or 0 to quit.\n");
            continue;
        }

        // Generate computer choice
        computerChoice = (rand() % 3) + 1;

        printf("\nYou chose: %s\n", choices[userChoice]);
        printf("Computer chose: %s\n", choices[computerChoice]);

        // Determine winner and update scores
        if (userChoice == computerChoice) {
            printf("Result: It's a tie!\n");
            ties++;
        } else if ((userChoice == 1 && computerChoice == 3) || 
                   (userChoice == 2 && computerChoice == 1) || 
                   (userChoice == 3 && computerChoice == 2)) {
            printf("Result: You win this round!\n");
            userScore++;
        } else {
            printf("Result: Computer wins this round!\n");
            computerScore++;
        }

        // Display current scoreboard
        printf("Score -> You: %d | Computer: %d | Ties: %d\n", userScore, computerScore, ties);
        round++;
    }

    // Final summary when the player quits
    printf("\n=== Final Scoreboard ===\n");
    printf("Rounds Played: %d\n", round - 1);
    printf("You: %d | Computer: %d | Ties: %d\n", userScore, computerScore, ties);
    
    if (userScore > computerScore) {
        printf("Overall Winner: You!\n");
    } else if (computerScore > userScore) {
        printf("Overall Winner: Computer!\n");
    } else {
        printf("Overall Result: It's a draw!\n");
    }

    return 0;
}#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;
    int userScore = 0, computerScore = 0, ties = 0, round = 1;
    const char *choices[] = {"", "Rock", "Paper", "Scissors"};

    // Seed the random number generator once at the start
    srand(time(0));

    printf("=== Rock, Paper, Scissors ===\n");

    while (1) {
        printf("\n--- Round %d ---\n", round);
        printf("1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("0. Quit Game\n");
        printf("Enter your choice: ");

        // Validate input and clear buffer if user enters non-numeric text
        if (scanf("%d", &userChoice) != 1) {
            while (getchar() != '\n'); // Discard invalid characters
            printf("Invalid input! Please enter a number (0-3).\n");
            continue;
        }

        // Exit condition
        if (userChoice == 0) {
            break;
        }

        // Range validation
        if (userChoice < 1 || userChoice > 3) {
            printf("Invalid choice! Please pick 1, 2, 3, or 0 to quit.\n");
            continue;
        }

        // Generate computer choice
        computerChoice = (rand() % 3) + 1;

        printf("\nYou chose: %s\n", choices[userChoice]);
        printf("Computer chose: %s\n", choices[computerChoice]);

        // Determine winner and update scores
        if (userChoice == computerChoice) {
            printf("Result: It's a tie!\n");
            ties++;
        } else if ((userChoice == 1 && computerChoice == 3) || 
                   (userChoice == 2 && computerChoice == 1) || 
                   (userChoice == 3 && computerChoice == 2)) {
            printf("Result: You win this round!\n");
            userScore++;
        } else {
            printf("Result: Computer wins this round!\n");
            computerScore++;
        }

        // Display current scoreboard
        printf("Score -> You: %d | Computer: %d | Ties: %d\n", userScore, computerScore, ties);
        round++;
    }

    // Final summary when the player quits
    printf("\n=== Final Scoreboard ===\n");
    printf("Rounds Played: %d\n", round - 1);
    printf("You: %d | Computer: %d | Ties: %d\n", userScore, computerScore, ties);
    
    if (userScore > computerScore) {
        printf("Overall Winner: You!\n");
    } else if (computerScore > userScore) {
        printf("Overall Winner: Computer!\n");
    } else {
        printf("Overall Result: It's a draw!\n");
    }

    return 0;
}
