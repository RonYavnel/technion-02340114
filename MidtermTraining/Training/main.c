#include <stdio.h>
#include <stdbool.h>

double midterm_quiz_q3(int arr[], int n, int idx) {
    int left_number = idx - 1 >= 0 ? arr[idx - 1] : 0;
    int right_number = idx + 1 < n ? arr[idx + 1] : 0;
    return 0.5 * (right_number - left_number);
}

int main(void) {
    printf("Hello, World!\n");
    return 0;
}
