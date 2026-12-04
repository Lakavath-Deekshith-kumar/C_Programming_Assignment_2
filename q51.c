//program to reverse an array
#include<stdio.h>
int main()
{
    int n;
    printf("\n enter the no.of entities in the array:");
    scanf("%d",&n);
    int a[n];
    printf("\n enter %d numbers:",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\n after reversing:");
    for(int i=n-1;i>=0;i--)
    {
        printf("\n %d",a[i]);
    }
    return 0;



}