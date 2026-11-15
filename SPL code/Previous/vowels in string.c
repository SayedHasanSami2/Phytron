#include<stdio.h>
int main ()
{
    char str[100];
    int i,length,count=0;
    printf("Enter the String: ");
    gets(str);
    length= strlen(str);

    for(i=0; i<length; i++)
    {
        if (str[i]=='a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'
           || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
           {
               count++;
           }
    }
    printf("The number of vowels in string is: %d ", count);
}
