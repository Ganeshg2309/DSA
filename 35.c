#include<stdio.h>
#define max_size 10

float sum(float [],int);

float list1[max_size],answer;

int  main()
{
    int i;
    for(i=0;i<max_size;i++)
    {
         list1[i]=i;
    }
    int result;
    result=sum(list1,max_size);
    printf("the sum is : %d", result);

}

float sum(float list1[],int n)
{
    int i;
    float sum1=0;
    for(i=0;i<n;i++)
    {
        sum1+=list1[i];

    }
    return sum1;
}
