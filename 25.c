#include<stdio.h>

int binarysearchrecursive(int array[],int low,int high,int key)
{
if(low>high)
{
return -1;
}
int mid=low+(high-low)/2;
if(array[mid]==key)
return mid;

if(array[mid]>key)
return binarysearchrecursive(array,low,mid-1,key);
else
return binarysearchrecursive(array,mid+1,high,key);

}


int main(){
int array[]={10,20,25,35,45,55,65,70};
int key=55;
int size=sizeof(array)/sizeof(array[0]);
int result=binarysearchrecursive(array,0,size-1,key);
if(result!=-1)
printf("ele %d found at place %d ",key,result);
else
printf("ele %d not found in the array ",key);

return 0;

}
