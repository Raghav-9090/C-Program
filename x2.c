#include<stdio.h>
int main(){
    int i,j,k,n;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        int last;
        if(i>n-i-1){
            last=i;
        }else{
            last=n-i-1;
        }
        for(j=0;j<=last;j++){
            if(j==i||j==n-i-1){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }
}