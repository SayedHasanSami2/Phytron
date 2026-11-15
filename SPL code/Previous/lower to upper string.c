#include <stdio.h>

int main()
{
    char str[100];
    int count = 0,length;

    printf("Enter a string: ");
    gets(str);
    length=strlen(str);


    for(int i=0; i<length; i++)
    {
        if (str[i]>= 'a' && str[i]<= 'z')
        {
            str[i]=str[i]-32;
        }
    }
    printf("Upper case is: %s", str);
}
