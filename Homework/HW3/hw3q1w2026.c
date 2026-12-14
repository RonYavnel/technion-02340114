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

    // the function "gravitizes" one column
    // initialize two pointers:
    // place_saver for last available place (0)
    // reader for reading each value in column
    int place_saver = rows - 1, reader = rows - 1;
    // read the values of the column from the end to the beginning
    for (; reader >= 0; reader--) {
        // if we reach a shelf - we must move the place saver further
        if (board[reader][col] == -1) {
            place_saver = reader - 1;
        } else if (board[reader][col] != 0) {
            // if the reader value is not 0 and not -1 - put it in the
            // correct spot
            board[place_saver][col] = board[reader][col];
            // if moved properly - mark the new empty spot as 0
            if (place_saver != reader) {
                board[reader][col] = 0;
            }
            // move place saver forward
            place_saver--;
        }
    }
}

void apply_gravity(int board[][MAX_SIZE], int rows, int cols)
{
    // apply gravitize_one_column function for each column in board
    for (int col = 0; col < cols; col++) {
        gravitize_one_column(board, rows, col);
    }
}
