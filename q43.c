// program to read array of 10 integers and print sum of numbers
#include<stdio.h>
int main()
{
    int arr[10];
    int sum=0;
    printf("\n enter 10 numbers:");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
     for(int i=0;i<10;i++)
     {
        sum=sum+arr[i];
     }
     printf("\n sum of the numbers is %d",sum);
     return 0;

}