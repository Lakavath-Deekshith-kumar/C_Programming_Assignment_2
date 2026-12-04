// program to read a 3*3 matrix and print its transpose
#include<stdio.h>
int main()
{
    int a[3][3],b[3][3];int i,j;
    printf(" enter the elements of a 3X3 matrix:");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
            b[j][i]=a[i][j];
        }
    }

        
    printf("\n transpose of the matrix :");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d",b[i][j]);
        }
        printf("\n");
    }
    return 0;
}