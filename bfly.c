#include<stdio.h>
int main(){
    int i,j,k,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i-1;j++){
            printf("*");
        }
        //spaces
        for(k=1;k<=2*(n-i);k++){
            printf(" ");
        }
        //right*
        for(k=1;k<=i;k++){
            printf("*");
        }
        printf("\n");
    }
    for(i=1;i<=n;i++){
        for(j=n;j>i;j--){
        printf("*");

    }
    //spaces
    for(k=1;k<=2*(n-i);k++){
        printf(" ");
    }//star
    for(k=n;k>i;k--){
        printf("*");
    }

    printf("\n");
}
}