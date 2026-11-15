#include <stdio.h>
//question no 1
int main() {
    int n, i, position;
    printf("Enter size of the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d integer numbers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter position to delete (0 to %d): ", n - 1);
    scanf("%d", &position);
    if (position < 0 || position >= n) {
        printf("wrong position!");
    } else {
        for (i = position; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
        printf("Element deleted successfully.\n");
    }

    printf("Array after deletion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}


