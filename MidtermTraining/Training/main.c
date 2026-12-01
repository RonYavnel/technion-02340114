#include <stdio.h>
#define N 26

int find_idx_of_char(char ch, char order[]) {
    for (int i = 0; i < N; i++) {
        if (order[i] == ch) {
            return i;
        }
    }
    return -1;
}

int midterm_quiz_q3(char arr[], int n, char order[]) {
    int current_char_idx, next_char_idx;
    for (int i = 0; i < n - 1; i++) {
        current_char_idx = find_idx_of_char(arr[i], order);
        next_char_idx = find_idx_of_char(arr[i+1], order);
        if (current_char_idx > next_char_idx) {
            return 0;
        }
    }
    return 1;
}


int main(void) {
    printf("Hello, World!\n");
    return 0;
}
