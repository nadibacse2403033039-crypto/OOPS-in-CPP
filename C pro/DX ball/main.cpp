#include <stdio.h>
#include <conio.h>   // for kbhit() and getch()
#include <windows.h> // for Sleep()

#define WIDTH 40
#define HEIGHT 20

int ballX = 20, ballY = 10;    // Ball position
int ballDX = 1, ballDY = 1;    // Ball direction
int paddleX = 18;              // Paddle position
int paddleWidth = 6;

void drawGame() {
    system("cls"); // Clear screen

    // Draw top wall
    for (int i = 0; i < WIDTH; i++) printf("-");
    printf("\n");

    // Draw game area
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            if (x == 0 || x == WIDTH - 1) printf("|"); // Side walls
            else if (x == ballX && y == ballY) printf("O"); // Ball
            else if (y == HEIGHT - 1 && x >= paddleX && x < paddleX + paddleWidth) printf("="); // Paddle
            else printf(" ");
        }
        printf("\n");
    }

    // Draw bottom wall
    for (int i = 0; i < WIDTH; i++) printf("-");
    printf("\n");
}

void updateGame() {
    ballX += ballDX;
    ballY += ballDY;

    // Bounce from walls
    if (ballX <= 1 || ballX >= WIDTH - 2) ballDX = -ballDX;
    if (ballY <= 0) ballDY = -ballDY;

    // Paddle collision
    if (ballY == HEIGHT - 1 && ballX >= paddleX && ballX < paddleX + paddleWidth) {
        ballDY = -ballDY;
    }

    // Lose condition
    if (ballY > HEIGHT) {
        printf("Game Over!\n");
        exit(0);
    }
}

int main() {
    while (1) {
        drawGame();

        if (_kbhit()) { // Keyboard input
            char ch = _getch();
            if (ch == 'a' && paddleX > 1) paddleX -= 2; // Move left
            if (ch == 'd' && paddleX < WIDTH - paddleWidth - 1) paddleX += 2; // Move right
        }

        updateGame();
        Sleep(100); // Control speed
    }
    return 0;
}
