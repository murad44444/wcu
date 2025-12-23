#include <stdio.h> 
#include <conio.h> // getch()

// Labirint ölçüsü #define ROWS 7 #define COLS 7

char maze[ROWS][COLS] = { {'#','#','#','#','#','#','#'}, {'#','S',' ',' ','#',' ','#'}, {'#','#','#',' ','#',' ','#'}, {'#',' ',' ',' ',' ',' ','#'}, {'#',' ','#','#','#',' ','#'}, {'#',' ',' ',' ','#','E','#'}, {'#','#','#','#','#','#','#'} };

int playerX = 1, playerY = 1; // Başlanğıc mövqeyi (S)

void drawMaze() { system("cls"); // Ekranı təmizlə (Windows) for(int i = 0; i < ROWS; i++) { for(int j = 0; j < COLS; j++) { if(i == playerX && j == playerY) printf("P "); else printf("%c ", maze[i][j]); } printf("\n"); } printf("\nW,A,S,D ilə hərəkət et. Çıxış = E\n"); }

int main() { char move;

while(1) {
    drawMaze();
    move = getch();

    int newX = playerX;
    int newY = playerY;

    if(move == 'w') newX--;
    else if(move == 's') newX++;
    else if(move == 'a') newY--;
    else if(move == 'd') newY++;

    // Divar yoxlaması
    if(maze[newX][newY] != '#') {
        playerX = newX;
        playerY = newY;
    }

    // Qazanma şərti
    if(maze[playerX][playerY] == 'E') {
        system("cls");
        printf("Təbriklər! Labirinti bitirdin! 🎉\n");
        break;
    }
}
return 0;

}

/* İzah (Beginner üçün):

= divar

S  = başlanğıc E  = çıxış P  = oyunçu

İdarəetmə: W - yuxarı S - aşağı A - sola D - sağa */
