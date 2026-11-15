#include <stdio.h>

int main() {
    int n, pos, num, i;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n+1];

    // Taking n integers as input
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Taking the number to be inserted and its position from the user
    printf("Enter the number to be inserted: ");
    scanf("%d", &num);
    printf("Enter the position at which the number is to be inserted: ");
    scanf("%d", &pos);

    // Shifting elements to the right of the array by one position
    for (i = n; i >= pos; i--) {
        arr[i] = arr[i-1];
    }

    // Inserting the number at the specified position
    arr[pos-1] = num;
    n++;

    // Printing the updated array
    printf("Updated array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

