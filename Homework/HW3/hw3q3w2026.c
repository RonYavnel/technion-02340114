#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int winning_tower(int heights[], int n, int b1, int b2, int blocks[2]);

// DO NOT CHANGE MAIN
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int *heights = malloc(n * sizeof(int));
    if (heights == NULL) {
        return 0;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", heights + i) != 1) {
            free(heights);
            return 0;
        }
    }
    int b1, b2;
    if (scanf("%d%d", &b1, &b2) != 2) {
        free(heights);
        return 0;
    }
    int blocks[2];
    int res = winning_tower(heights, n, b1, b2, blocks);
    printf("Built tower of height %d with %d one "
           "unit blocks and %d two unit blocks\n", res, blocks[0], blocks[1]);
    free(heights);
    return 0;
}

int find_floor_index_in_arr(int heights[], int n, int max_height) {

    // a binary search of the closest height to the max_height we can create
    // from all blocks that are given.
    // if it exists - return it, else - return the one smaller than it
    int begin = 0; int end = n-1;
    int mid;
    while (begin < end) {
        mid = (begin + end)/2;
        if (heights[mid] == max_height) {
            return mid;
        }
        if (heights[mid] > max_height) {
            end = mid;
        } else {
            begin = mid + 1;
        }
    }
    if (heights[begin] > max_height) {
        return begin - 1;
    }
    return begin;
}


int winning_tower(int heights[], int n, int b1, int b2, int blocks[2]) {

    // initialize max_height
    int max_height = b1 + 2*b2;
    // find the floor index and calculate the eventual target height
    int floor_index = find_floor_index_in_arr(heights, n, max_height);
    int target_height = heights[floor_index];
    // initialize each block's counters
    int b1_counter = 0, b2_counter = 0;
    // by default, make the b2 counter the number of b2 blocks needed to
    // reach the target height (even if it doesnt exist)
    b2_counter = target_height/2;
    // if such number doesnt exist - use all the b2 blocks and put all the
    // rest as b1 blocks
    if (b2_counter > b2) {
        b2_counter = b2;
        b1_counter = target_height - 2*b2;
    } else {
        // else, use all the b2 blocks needed and check and use/dont use a one
        // b1 block to complete the target height
        b1_counter = target_height%2;
    }
    // put the right numbers into blocks array and return eventually
    // the target height
    blocks[0] = b1_counter;
    blocks[1] = b2_counter;
    return target_height;
}
