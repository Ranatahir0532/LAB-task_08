#include<stdio.h>
int main(){
    int std=1,add;
    float total[5]={0,0,0,0,0},average[5]={0,0,0,0,0};
    int marks[5][3] = {
{80, 75, 90},
{60, 70, 65},
{78, 82, 88},
{92, 85, 89},
{55, 60, 58}
};
int i,j;
for(i=0;i<5;i++){
   for(j=0;j<3;j++){
    total[i]+=marks[i][j];
    average[i]=total[i]/3.0;
     }
     
}
for(i=0;i<5;i++){
    printf("total marks of student %d are: %.2f and average marks are: %.2f\n",std,total[i],average[i]);
    std++;
}
}