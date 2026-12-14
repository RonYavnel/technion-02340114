#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define N 100

void secret_code(int code[], int n);

// DO NOT CHANGE MAIN
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int *code = malloc(n * sizeof(int));
    if (code == NULL) {
        return 0;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", code + i) != 1) {
            free(code);
            return 0;
        }
    }
    secret_code(code, n);
    for (int i = 0; i < n-1; i++) {
        printf("%d ", code[i]);
    }
    printf("%d\n", code[n-1]);
    free(code);
    return 0;
}

void copy_completors_to_hist(int code[], int hist[], int n) {
    // fill the histogram by advancing the count of the completers to N
    // of each number
    for (int i = 0; i < n; i++) {
        hist[N-code[i]]++;
    }
}

void secret_code(int code[], int n) {
    // create a histogram of of the appearances from 0 to N (inclusive)
    int hist_of_completors[N+1] = {0};

    // copy the count of the completers to the histogram
    copy_completors_to_hist(code, hist_of_completors, n);

    // iterate over the code and override it by each completor, while advancing
    // the counter
    int i = 0;
    for (int j = 0; j < N+1; j++) {
        for (int k = 0; k < hist_of_completors[j]; k++) {
            code[i] = j;
            i++;
        }
    }
}
