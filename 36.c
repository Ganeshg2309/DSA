#include<stdio.h>
#include<stdlib.h>

int **make2darray(int rows,int cols)
{
int **x=malloc((size_t) rows*sizeof(*x));
if(x==NULL)
{
return NULL;
}

for(int i=0;i<rows;i++)
{
x[i]=malloc((size_t) cols*sizeof(**x));
if(x[i]==NULL)
{
for(int j=0;j<i;j++)
{
free(x[j]);
}
free(x);
return NULL;
}
}

return x;
}

int main(void)
{
int rows=5,cols=10;
int **myarray=make2darray(rows,cols);
if(myarray==NULL)
{
fprintf(stderr, "memmory alloacation is failed \n");
return EXIT_FAILURE;
}
myarray[2][4]=6;
printf("%d \n",myarray[2][4]);

for(int i=0;i<rows;i++)
{
free(myarray[i]);
}
free(myarray);
return 0;
}






















