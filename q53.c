// program to read 3*3 matrix and sum the rows.
#include<stdio.h>
int main()
{
    int a[3][3];
    for (int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d-row %d-coloumn",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    int sum=0;
    for (int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            sum=sum+a[i][j];
        }
        printf("\n sum of the %d row is :%d",i+1,sum);
        sum=0;
    }
    return 0;
}