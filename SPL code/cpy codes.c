#include <stdio.h>

int main() {
    int n, search;
    printf("Enter the number of integers: ");
    scanf("%d", &n);

    int A[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    printf("Enter the number to search: ");
    scanf("%d", &search);

    int index = -1;
    for (int i = 0; i < n; i++) {
        if (A[i] == search) {
            index = i;
            break;
        }
    }

    if (index != -1) {
        printf("%d was found at index %d\n", search, index);
    } else {
        printf("NOT FOUND\n");
    }

    return 0;
}
