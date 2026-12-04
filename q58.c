// program to perform linear search on an array.
#include<stdio.h>
int main()
{
    int  n,sr;
    printf("\n enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("\n enter %d numbers:",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n enter the numebr you want to search:");
    scanf("%d",&sr);
    for(int i=0;i<n;i++)
    {
        if(sr==arr[i])
        {
            printf("\n yes %d is present at the position %d",sr,i+i);
            break;
        }
        
    }
    return 0;
}
    