#include<stdio.h>
int main(){
    int s;
    scanf("%d",&s);
    int arr[s];
    for(int i=0;i<s;i++){
        scanf("%d",&arr[i]);
        for(int i=0;i<s-1;i++){
            int swap=0;
            for(int j=0;j<s-1;j++){
                int temp=arr[i];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                swap=1;
            }
        }
        if(swap==0) break;
        
    }
}