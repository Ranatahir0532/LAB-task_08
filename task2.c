#include<stdio.h>
int main(){
    int arr[5],arr2[5],i,j;
    printf("enter five elements of array 1:\n");
    for(i=0;i<5;i++){
    scanf("%d",&arr[i]);
    }
    printf("enter elements of array 2:\n");
    for(i=0;i<5;i++){
        scanf("%d",&arr2[i]);
    }
    printf("intersection of both arrays is equals to:");
    for(i=0;i<5;i++){
      for(j=0;j<5;j++){
         if(arr[i]==arr2[j]){
            printf(" %d",arr[i]);
         }
      }
    }
}