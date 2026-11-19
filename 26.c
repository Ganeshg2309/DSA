#include<stdio.h>
#include<stdlib.h>
#define swap(x,y,t) ((t)=(x),(x)=(y),(y)=(t))



void perm(char *list, int i, int n)
{
int j, temp;
if(i==n)
{
for(j=0;j<=n;j++)
printf("%c",list[j]);
printf("   ");
}
else
{
for(j=i;j<=n;j++)
{
swap(list[i],list[j],temp);
perm(list,i+1,n);
swap(list[i],list[j],temp);
}
}
}

int main()
{
char *list;
int n;
list=(char *)malloc(sizeof(char));
if(list==NULL)
{
printf("Memory allocation failed\n");
return 1;
}

printf("enter a string \n");
scanf("%s",list);

for(n=0;list[n]!='\0';n++);
n=n-1;
printf("permutation are:\n");
perm(list,0,n);
free(list);
return 0;
}

