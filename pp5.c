#include<stdio.h>
int main(){
    int n,i,j,k,l;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=0;j<i;j++){
            printf("*");
        }
        for(l=0;l<n-i;l++){
            printf(" ");
        }
        for(k=0;k<2*(n-i);k++){
            printf(" ");
        }
        for(j=0;j<2*i-1;j++){
            printf("*");
        }
        printf(" \n");
    }
    return 0;
}