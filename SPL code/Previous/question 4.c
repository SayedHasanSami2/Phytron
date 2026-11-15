#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, k, length;
    printf("Enter a string: ");
    gets(str);  // read input string from user
    length = strlen(str);
    for (i = 0; i < length; i++) {
        for (j = i + 1; j < length; j++) {
            if (str[i] == str[j]) {
                for (k = j; k < length; k++) {
                    str[k] = str[k + 1];
                }
                length--;
                j--;
            }
        }
    }
    printf("After removing repeat: %s", str);
    return 0;
}

