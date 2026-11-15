/*Practice Problem
Write a program that repeatedly reads positive integers until 0
is entered. For each number, print the product of its digits.

Sample Input
123
405
72
0

Sample Output
1 * 2 * 3 = 6
4 * 0 * 5 = 0
7 * 2 = 14
*/

#include <stdio.h>
int main()

{
    char n[1000];
    int sum = 0;
    while (scanf("%999s", n) == 1 && n[0] != '0')
    {

        for(int i= 0; n[i]!= '\0'; i++)
        {
            sum *= (n[i] - '0');
            if(i>0)
                printf(" * ");
            printf("%c", n[i]);
            
        }
        printf(" = %d\n", sum);
    }
}
