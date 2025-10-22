#include<stdio.h>
int main(){
    int temperature[7][3],i,j,add;
    float average[7];
    int day=1;
    for(i=0;i<7;i++){
        printf("enter temperature for day %d\n",day);
        printf("enter temperature for morning,evening,afternoon:\n");
        day++;
        for(j=0;j<3;j++){
           scanf("%d",&temperature[i][j]);
        }
    }
    for(i=0;i<7;i++){
        add=0;
        for(j=0;j<3;j++){
            add+=temperature[i][j];
           }
           average[i]=add/3.0;
    }
    day=1;
  for(i=0;i<7;i++){
     printf("average temperature for day %d is %.2f\n",day,average[i]);
     day++;
  }
}