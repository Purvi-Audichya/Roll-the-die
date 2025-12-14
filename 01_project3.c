#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int player;
    int computer;
    srand(time(0));
    printf("Welcome to the Dice Roll Challenge!\n");
    player = rand()%6 + 1;
    computer = rand()%6 + 1;
    printf("You entered: %d\n", player);
    printf("Computer entered: %d\n", computer);
    if (player > computer) {
        printf("You win!\n");
    } else if (player < computer) {
        printf("You lose!\n");
    } else {
        printf("It's a draw!\n");
    }
    return 0;
}