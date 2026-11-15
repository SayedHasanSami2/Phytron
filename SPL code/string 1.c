#include<stdio.h>
int main ()
{
    char str[100];
    int length=0;
    printf("Enter a string:");
    gets(str);
    while(str[length]!= '\0')
        length++;

    printf("The length of Sentence is: %d", length);


    return 0;
}
