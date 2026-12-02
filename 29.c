#include<stdio.h>
#include<stdlib.h>


float sum(float list[], int n)
{
float tempsum = 0;
int i;
for(i=0;i<n;i++)
tempsum+=list[i];
return tempsum;
}


int main()
{
int i,n;
float *list;
printf("enter your no of numbers to add in array");
scanf("%d",&n);
if(n<1)
{
fprintf(stderr,"improper value");
exit(EXIT_FAILURE);
}
else
list=(float *) malloc(n*sizeof(float));

for(i=0;i<n;i++){
list[i]=rand();}
float result=sum(list,n);
printf("%f",result);

return 0;
}
