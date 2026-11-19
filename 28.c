#include<stdio.h>

float abc(float a, float b, float c)
{
return a+b+b*c+(a+b-c)/(a+b)+4.00;
}

int main()
{
int a=1,b=2,c=4;
float result=abc(a,b,c);
printf("%f",result);
}
