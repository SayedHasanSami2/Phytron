#includ<stdio.h>
int main () //question number 4
{
    int j,N;
    int factorial=1;
    printf("Enter N: ");
    scanf("%d", &N);

    for(j=1; j<=N; j++)
    {
        factorial= factorial*j;
    }
    printf("Result : %d", factorial);


    return 0;
}
