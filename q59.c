//program to read an array and print the occurance of any particular element in the array.
#include<stdio.h>
int main()
{
    int  n,a;
    printf("\n enter the number of elements in the array:");
    scanf("%d",&n);
     int arr[n];
     printf("\n enter %d numbers: ",n);
     for(int i=0;i<n;i++)
     {
        scanf("%d",&arr[i]);
     }
     printf("\n enter the element to find the occurance:");
     scanf("%d",&a);
     int count=0;
     for(int i=0;i<n;i++)
     {
        if(arr[i]==a)
        {
            count++;
        }
     }
     printf("\n the element %d occurs %d times in the array:",a,count);
     return  0;
}