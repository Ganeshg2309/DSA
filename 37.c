#include<stdio.h>
#include<stdlib.h>
int *stack=NULL;
int top=-1;
int size=0;

void push(int value)
{
if(top==size-1)
{
printf("stack overflow ");
return;
}

stack[++top]=value;
printf("%d pushed to stack \n", value);
}


void pop()
{
if(top==-1)
{
printf("srack underflow");
return;
}
printf("%d poped from stack \n",stack[top--]);
}

void display()
{
if(top==-1)
{
printf("stack is empty \n");
return;
}
printf("stack elements are : "); 
for(int i=top;i>=0;i--) 
{
printf("%d\n",stack[i]); 
printf(" \n ");
}
}

int main()
{
int choice,value;
int abc=1; 
printf("enter size of stack:"); 
if(scanf("%d",&size)!=1 || size<=0){
printf("invalid stack size");
return 1;
}

stack=(int*) malloc(size*sizeof(int));
if(stack==NULL)
{
printf("memory location is failed \n");
return 1;
}
else{
while(abc){

printf("\n 1.push \n 2.pop \n 3.display \n 4.exit \n "); 
printf("enter your choice "); 
scanf("%d",&choice); 
switch(choice) 
{ 

case 1: 
printf("enter your value "); 
scanf("%d",&value);
push(value);
break;

case 2: 
pop();
break;

case 3: 
display();
break;

case 4:
abc=0;
break;

default:
printf("invalid choice \n");
break;

}
}
free(stack);
return 0;

}

}
