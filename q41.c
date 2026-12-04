#include<stdio.h>
int main()
{
    int n,i,j,k,a;
    // here n means the height of the pyramid.
    printf("\n enter the value of n:");
    scanf("%d",&n);
    for(int i=1;i<n;i++)
    {
    for(a=1;a<=n-1;a++)
    {
        printf("*");
    }
    for(j=1;j<=i;j++)
    {
        printf("%d",j);
    }
    for(k=i-1;k>=1;k--)
    {
        printf("%d",k);
    }
    printf("\n");
}
    return 0;
}
