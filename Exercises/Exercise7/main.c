#include <stdio.h>

int find_min(int arr[], int n) {
    int low = 0, high = n - 1, mid;
    while (low < high) {
        mid = (high - low)/2 + low;
        if (mid != n - 1 && arr[mid] > arr[mid + 1]) {
            low = mid + 1;
        } else if (arr[mid] < arr[mid + 1]) {
            high = mid;
        } else {
            return mid;
        }
    }
    return low;
}


int main(void) {
    printf("Hello, World!\n");
    return 0;
}
