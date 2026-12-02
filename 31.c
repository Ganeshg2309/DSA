#include<stdio.h>
#include<stdlib.h>
int main() 
{
int *p; 
int i; 
int n; 
printf("enter your no of numbers to enter");
scanf("%d",&n);
if(n>=1)
{
p=(int *)calloc(n,sizeof(int));
for(i=0;i<n;i++)
{
printf("%d\n",p[i]);
}
}
else
{
printf("no memory avilabe");
}
return 0;
}

