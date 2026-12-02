
#include<stdio.h>
#define max_size 100
float sum(float list[], int n);



void main()
{
int i;
float input[max_size],answer;

for(i=0;i<max_size;i++)
{
input[i]=i;
}
answer=sum(input,max_size);
printf("the sum is %f \n",answer);
}



float sum(float list[],int n)
{
int i;
float tempsum=0;
for(i=0;i<n;i++)
{
tempsum+=list[i];
}
return tempsum;
}


