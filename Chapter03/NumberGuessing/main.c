#include <stdio.h>
#include "game.h"

int  main(void)
{
    printf("Welcome to the Number Guessing Game!\n\n");
    printf("====================================\n\n");

    playGame();

    printf("Thank you for playing the Number Guessing Game!\n");
    printf("===============================================\n\n");

    printf("Goodbye!\n\n");
    printf("Press Enter to exit...");
    getchar();

    return 0;
}