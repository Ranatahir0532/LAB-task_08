#include<stdio.h>
int main(){
    int arr1[5],arr2[5],i,j,join[10],temp;
    printf("enter five elements of array 1:\n");
    for(i=0;i<5;i++){
        scanf("%d",&arr1[i]);
    }
    printf("enter five elements of array 2:\n");
     for(i=0;i<5;i++){
        scanf("%d",&arr2[i]);
    }
    for(i=0;i<5;i++){
        join[i]=arr1[i];
    }
    j=0;
    for(i=5;i<10;i++){
        join[i]=arr2[j];
        j++;
    }
    // for(i=0;i<10;i++){
    //     printf(" %d",join[i]);
    // }
   for(i=0;i<9;i++){
         for(j=i+1;j<10;j++){
              if(join[i]>join[j]){
                temp=join[i];
                join[i]=join[j];
                join[j]=temp;

              }
         }
            
         }
    printf("union of array:");
     printf("%d",join[0]);
    for(i=1;i<10;i++){
        if(join[i]!=join[i-1]){
             printf(" %d",join[i]);
        }
    } 
    return 0;    
   }


  