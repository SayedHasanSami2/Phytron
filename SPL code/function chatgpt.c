#include <stdio.h>
int sumOfN(int n);

int main() {
    int n, sum;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    sum = sumOfN(n);
    printf("Sum In Function: %d\n", sum);
    printf("Sum In Main: %d\n", sum);
    return 0;
}

int sumOfN(int n) {
    int i, num, sum = 0;
    printf("Enter %d numbers : ", n);
    for (i = 1; i <= n; i++) {
        scanf("%d", &num);
        sum += num;
    }
    return sum;
}
