#include <stdio.h>
#include<limits.h>
int main() {
    int matrix[5][4] = {
        {12,11,15,10},
        {11,13,12,17},
        {14,9,16,18},
        {9,8,7,13},
        {4,5,11,9}
    };
    int rows = 5, cols = 4;
    int i, j;
    int min=INT_MAX;

    // Iterate through each row
    for (i = 0; i < rows; i++) {
        int row_sum = 0; 
        for (j = 0; j < cols; j++) {
            row_sum += matrix[i][j];

        }
        
        printf("Sum of row %d: %d\n", i + 1, row_sum);
        if (row_sum < min) {
            min = row_sum;
        }

    }
    printf("Minimum row sum: %d\n", min);
    return 0;
}   