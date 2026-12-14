#include <stdio.h>
#include <stdbool.h>
#define MAX_SIZE 100

void apply_gravity(int board[][MAX_SIZE], int rows, int cols);

// DO NOT CHANGE MAIN
int main(void)
{
    int rows, cols;
    int board[MAX_SIZE][MAX_SIZE];

    if (scanf("%d %d", &rows, &cols) != 2) {
        return 0;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &board[i][j]) != 1) {
                return 0;
            }
        }
    }

    apply_gravity(board, rows, cols);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}

void gravitize_one_column(int board[][MAX_SIZE], int rows, int col) {

    int place_saver = rows - 1, reader = rows - 1;
    for (; reader >= 0; reader--) {
        if (board[reader][col] != 0) {
            if (board[reader][col] == -1) {
                place_saver = reader - 1;
            } else {
                board[place_saver][col] = board[reader][col];
                if (place_saver != reader) {
                    board[reader][col] = 0;
                }
                while (board[place_saver][col] != 0) {
                    place_saver--;
                }
            }
        }
    }
}

void apply_gravity(int board[][MAX_SIZE], int rows, int cols)
{
    for (int col = 0; col < cols; col++) {
        gravitize_one_column(board, rows, col);
    }
}
