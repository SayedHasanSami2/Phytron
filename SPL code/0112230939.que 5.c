#include <stdio.h>
//question number 3
int main() {
    int n;
    printf("Enter n(th) elements in array: ");
    scanf("%d", &n);

    int array1[n], array2[n], sum[n];
    printf("Enter %d integers in 1st array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &array1[i]);
    }

    printf("Enter %d integers in 2nd array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &array2[i]);
    }

    for (int i = 0; i < n; i++) {
    sum[i] = array1[i] + array2[i];
    }

    printf("sum of two arrays: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", sum[i]);
    }
    printf("\n");

    return 0;
}

