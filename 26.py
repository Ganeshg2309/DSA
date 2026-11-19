#include<stdio.h>
#define make2darray(x,y)
int main()
{
int **myarray;
myarray=make2darray(5,10);
myarray[2][4]=6;
return 0;
}

int **make2darray(int rows, int cols)
{
int **x, i;
malloc(x,rows * sizeof(*x));
for(i=0;i<rows;i++)
malloc(x[i],cols * sizeof(**x));
return x;
}

