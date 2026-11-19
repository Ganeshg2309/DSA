#include<stdio.h>
#include<stdlib.h>


float sum(float list[], int n)
{
if (n) return rsum(list,n-1)+list[n-1];

return 0;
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
{
list=(float *)malloc(n*sizeof(float));
}
for(i=0;i<n;i++)
{
list[i]=rand();
}
float result=rsum(list,n);
printf("%f",result);

return 0;
}
