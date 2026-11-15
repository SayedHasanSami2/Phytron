#include <stdio.h>
//question number 6
int main() {
    int N, max, min, max_index, min_index;
    printf("Enter N arrays: ");
    scanf("%d", &N);

    int array[N];
    printf("Enter %d integer into array: ", N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &array[i]);
    }

    max = array[0];
    min = array[0];
    max_index = 0;
    min_index = 0;

    for (int i = 1; i < N; i++) {
        if (array[i] > max) {
            max = array[i];
            max_index = i;
        }
        if (array[i] < min) {
            min = array[i];
            min_index = i;
        }
    }

    printf("Max is: %d, Index is : %d\n", max, max_index);
    printf("Min is : %d, Index is : %d\n", min, min_index);

    return 0;
}
