#include<stdio.h>
#include<limits.h>
int main(){
    int matrix[5][4] = {
        {12, 11, 15, 10},
        {11, 13, 12, 17},
        {14, 4, 16, 18},
        {9, 8, 7, 13},
        {4, 5, 11, 9}
    };
for(int i=0;i<5;i++){
        for(int j=0;j<4;j++){
            if(i%2==0){
            printf("%d ", matrix[i][j]);
        }
        else{
            printf(" %d ", matrix[i][4-j-1]);
        }
    }
}
    return 0;
}