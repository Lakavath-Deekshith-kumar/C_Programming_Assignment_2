// program to read n numbers and findout max and second max;
// only for positive  numbers
#include<stdio.h>
int main()
{
    int n;
    int max,secondmax;
    printf("\n enter the numbers you want to enter:");
    scanf("%d",&n);
    int arr[n];
    printf("\n enter %d numbers:",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    secondmax=arr[0];
     for(int i=0;i<n;i++)
     {
        if(arr[i]>max)
        {
            secondmax=max;
            max=arr[i];
        }
     }
     printf("\n max=%d",max);
     printf("\n secondmax=%d",secondmax);
     return 0;
}