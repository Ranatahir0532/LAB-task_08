#include<stdio.h>
int main(){
    int arr[10],i,j;
    int char1=65;
    for(i=0;i<5;i++){
        for(j=0;j<i;j++){
            arr[i]=char1;
           printf(" %c",arr[i]);
           char1++;
           
        }
    printf("\n");
    }
    
}