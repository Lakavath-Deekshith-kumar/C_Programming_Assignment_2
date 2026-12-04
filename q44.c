// program to read an array of 10 integers and count total no.of even and odd element.
#include<stdio.h>
int main()
{
    int arr[10];
    int even=0,odd=0;
    printf("\n enter 10 numbers:");
    for(int i=0;i<10;i++)
    {
    scanf("%d",&arr[i]);
    }
     for(int i=0;i<10;i++)
     {
        if(arr[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
     }
     printf("\n total number of odd numbers is %d",odd);
     printf("\n total number of even numbers is %d",even);
     return 0;
}
