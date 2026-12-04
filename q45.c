// program to read an array of 10 integers and count total no.of positive and negative and zero elements.
#include<stdio.h>
int main()
{
    int arr[10];
    int p=0,n=0,z=0;
    printf("\n enter 10 numbers:");
    for(int i=0;i<10;i++)
    {
    scanf("%d",&arr[i]);
    }
     for(int i=0;i<10;i++)
     {
        if(arr[i]>0)
        {
            p++;
        }
        else if(arr[i]<0)
        {
            n++;
        }
        else
        {
            z++;
        }
     }
     printf("\n positive numbers are: %d",p);
     printf("\n negative numbers are:%d",n);
     printf("\n zero's are:%d",z);
        return 0;
}