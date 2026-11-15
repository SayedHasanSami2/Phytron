#include <stdio.h>
#define MAX_SIZE 100

int main()
{
int arr1[MAX_SIZE], arr2[MAX_SIZE], merge[MAX_SIZE*2];
int size1, size2, mergeSize;
int i, j, k; /* Input size and elements of array 1 */
printf("Enter size of array 1: ");
scanf("%d", &size1);
printf("Enter elements in array 1: ");
for(i=0; i<size1; i++)
{
    scanf("%d", &arr1[i]);
}

/* Input size and elements of array 2 */
printf("\nEnter size of array 2: ");
scanf("%d", &size2);
printf("Enter elements in array 2: ");
for(i=0; i<size2; i++)
{
    scanf("%d", &arr2[i]);
}

/* Merge two arrays */
mergeSize = size1 + size2;
for(i=0; i<size1; i++)
{
    merge[i] = arr1[i];
}
for(i=0, k=size1; i<size2 && k<mergeSize; i++, k++)
{
    merge[k] = arr2[i];
}

/* Sort merged array in ascending order */
for(i=0; i<mergeSize; i++)
{
    for(j=i+1; j<mergeSize; j++)
    {
        if(merge[i] > merge[j])
        {
            int temp = merge[i];
            merge[i] = merge[j];
            merge[j] = temp;
        }
    }
}

/* Print merged array */
printf("\nArray merged in ascending order: ");
for(i=0; i<mergeSize; i++)
{
    printf("%d ", merge[i]);
}

return 0;
}

