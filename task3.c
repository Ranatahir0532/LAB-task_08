#include<stdio.h>
int main(){
    int arr[5],arr2[5],count=0;
    printf("enter the elements of array 1\n");
    int i,j;
    for(i=0;i<5;i++){
      scanf("%d",&arr[i]);
    }
    printf("enter the elements of array 2\n");
    for(j=0;j<5;j++){
      scanf("%d",&arr2[j]);
    }


   for(i=0;i<5;i++){
       for(j=0;j<5;j++){
        if(arr[i]==arr2[j]){
            count++;
        }
       }
   }
  printf("%d elements are common",count); 
}
