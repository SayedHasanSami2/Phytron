#include <stdio.h>

int main() {
    int n, i, num, found = 0;
    printf("Enter the number of integers to be stored in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Read in integers into the array
    for (i = 0; i < n; i++) {
        printf("Enter integer %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    // Ask for the number to search for
    printf("Enter the number to search for: ");
    scanf("%d", &num);

    // Search for the number in the array
    for (i = 0; i < n; i++) {
        if (arr[i] == num) {
            printf("Number %d found at index %d\n", num, i);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("NOT FOUND\n");
    }

    return 0;
}

