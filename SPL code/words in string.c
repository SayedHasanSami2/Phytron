#include <stdio.h>

int main() {
    char str[100];
    int count = 0,length;

    printf("Enter a string: ");
    gets(str);
    length=strlen(str);

    // count words
    for(int i=0; i<length; i++) {
        if(str[i] == ' ' || str[i] == '\n' || str[i] == '\t') {
            count++;
        }
    }

    printf("Number of words in the string: %d", count+1);

    return 0;
}

