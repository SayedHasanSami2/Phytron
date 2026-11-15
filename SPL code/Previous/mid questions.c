#include <stdio.h>

int main() {

  int A[5]={10, 11, 12, 13, 14, 15};
int i;
for(i=5; i>=0; i--){
if (A[i]%3 !=0){
printf("A[%d]=%d\n", i, A[i]);
}
}
}
