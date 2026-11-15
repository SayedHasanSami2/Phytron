#include <stdio.h>
#include <string.h>


int main() {
    char str[50];
    int length, i, j, is_palindrome;

    printf("Enter a string: ");
    gets(str);

    // remove newline character from the input string
    length = strlen(str);
    if (str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }

    // check if the string is a palindrome
    is_palindrome = 1;
    for (i = 0, j = length - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            is_palindrome = 0;
            break;
        }
    }

    // print the result
    if (is_palindrome) {
        printf("%s is a palindrome\n", str);
    } else {
        printf("%s is not a palindrome\n", str);
    }

    return 0;
}
