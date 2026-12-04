#include<stdio.h>
int main()
{
    int i,j,r;
    printf("\n enter the number of rows:");
    scanf("%d",&r);
    for (i=1;i<=r;i++)
    {
        for(j=i;j<i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}