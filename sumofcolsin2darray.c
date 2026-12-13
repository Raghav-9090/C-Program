#include <stdio.h>
#include<limits.h>
int main(){
    int matrix[5][4] = {
        {12, 11, 15, 10},
        {11, 13, 12, 17},
        {14, 9, 16, 18},
        {9, 8, 7, 13},
        {4, 5, 11, 9}
    };

    int sum=0;
    for(int j=0;j<4;j++){
        sum=0;
        for(int i=0;i<5;i++){
            sum=sum+matrix[i][j];
        }
        printf("Sum of column %d: %d\n", j + 1, sum);
    }
    return 0;
}