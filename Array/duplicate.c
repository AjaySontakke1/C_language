#include <stdio.h>
//sorted array remove duplicate
int main() {
    int arr[9] = {5, 5, 7, 8, 8, 9, 9, 10, 10};
    int j = 0;

    for (int i = 1; i < 9; i++) {
        if (arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }

    // Printing the unique elements
    printf("Array after removing duplicates:\n");
    for (int i = 0; i <= j; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
