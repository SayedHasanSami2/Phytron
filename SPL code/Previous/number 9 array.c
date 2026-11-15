#include<stdio.h>
int main ()
{
    int n,i,count=0;
    char array[100];
    printf("Enter the number of Albhabets: ");
    scanf("%d", &n);
    printf("Enter %d Alphabts: ", n);

    for (i=0; i<n; i++)
    {
     scanf(" %c", &array[i]); //ekta space er jonno keno vul hoilO????
    }
    for (i=0; i<n; i++)
    {
        if (array[i]=='a' || array[i]== 'e' || array[i]=='i' || array[i]== 'o' || array[i]== 'u' || array[i]=='A' || array[i]== 'E' || array[i]== 'I' || array[i]== 'O' || array[i]=='U'  )
        {
            count++;
        }
    }
    printf("The number of vowels is: %d", count);
    return 0;
}
