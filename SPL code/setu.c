#include<stdio.h>
int main (){
    int i,j,n,k;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        for(k=1;k<=7-2*i;k++){
            printf(" ");
        }
        for(k=i;k>=1;k--){
            printf("%d",j);
        }
        printf("\n");
    }

return 0;


}

