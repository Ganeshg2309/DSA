#include<stdio.h>
#include<stdlib.h>
void main()
{
int *p;
int i;
p=(int *)malloc(2*sizeof(int));
p[0]=10;
p[1]=20;
p=(int *)realloc(p,4*sizeof(int));
p[2]=30;
p[3]=40;
printf("array elements are : ");
for(i=0;i<4;i++)
{
printf("%d\n",p[i]);
}
free(p);
return 0;
}
