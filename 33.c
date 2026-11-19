#include<stdio.h>
#include<stdlib.h>
int main()
{
int a=10,b=20,c=30;
int *p[3];
p[0]=&a;
p[1]=&b;
p[2]=&c;

printf("%d\n",*p[0]);
printf("%d\n",*p[1]);
printf("%d\n",*p[2]);
}
