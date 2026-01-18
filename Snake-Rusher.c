#include <stdio.h>
#include <stdlib.h> // 1. Added stdlib.h for rand() and srand()
#include <time.h>   // 2. Added time.h to seed the random number generator

// Snake game Structure
struct SnakeGame {
    int width;
    int height;
    int score;
    int snakeLength;
    int snakeX[100];
    int snakeY[100];
    int foodX;
    int foodY;
    char direction; // 'U', 'D', 'L', 'R'
};

// Function to initialize the game
void initGame(struct SnakeGame* game, int width, int height) {
    game->width = width;
    game->height = height;
    game->score = 0;
    game->snakeLength = 1;
    game->snakeX[0] = width / 2;
    game->snakeY[0] = height / 2;
    
    // rand() will now work correctly because stdlib.h is included
    game->foodX = rand() % width;
    game->foodY = rand() % height;
    
    game->direction = 'R';
}

// Function to print the game state (for debugging)
void printGameState(struct SnakeGame* game) {
    printf("Score: %d\n", game->score);
    printf("Snake Length: %d\n", game->snakeLength);
    printf("Snake Position: (%d, %d)\n", game->snakeX[0], game->snakeY[0]);
    printf("Food Position: (%d, %d)\n", game->foodX, game->foodY);
    printf("Direction: %c\n", game->direction);
}

int main() {
    // 3. Seed the random number generator so the game is different every time
    srand(time(NULL)); 

    struct SnakeGame game;
    initGame(&game, 20, 20);
    printGameState(&game);
    return 0;
}
