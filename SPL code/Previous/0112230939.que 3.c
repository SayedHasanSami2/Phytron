#include<stdio.h>
int main () //question number 3
{
    int number,reminder,temporary;
    int sum=0;
    printf("Enter number: ");
    scanf("%d", &number);

    temporary=number;
    while(temporary!= 0)
    {
        reminder=temporary%10;
        sum=sum*10+reminder;
        temporary=temporary/10;
    }
    if(number==sum)
    {
        printf("The number is a Palindrome Number");
    }
    else
    {
        printf("The number isn't a Palindrome Number");
    }
    return 0;
}
