#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int random_num = rand() % 100 + 1;
    int no_of_guesses = 0;
    int guessed;

    printf("Guess the number between 1 and 100!\n");

    do {
        printf("Enter your guess: ");
        scanf("%d", &guessed);

        if (guessed > random_num) {
            printf("Lower number please!\n");
        } else if (guessed < random_num) {
            printf("Higher number please!\n");
        }

        no_of_guesses++;

    } while (guessed != random_num);

    printf("Congratulations! You guessed the number in %d guesses.\n",
           no_of_guesses);

    return 0;
}