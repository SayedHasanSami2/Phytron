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
        if(islower(str[i]))
            str[i]=toupper(str[i]);
        else if(isupper(str[i]))
            str[i]=tolower(str[i]);

        }
        printf("Toggle String is: %s", str);
}
