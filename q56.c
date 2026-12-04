// program to subtract  two matrices.
#include<stdio.h>
int main()
{
int a[3][3],b[3][3],sub[3][3];
    printf("\n enter the elements in the first matrix: ");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n enter the elements for the seconid matrix :");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            sub[i][j]=a[i][j]-b[i][j];
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",sub[i][j]);
        }
    }
    return 0;
}