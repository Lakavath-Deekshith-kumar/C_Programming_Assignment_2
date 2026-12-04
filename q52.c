// program to read a 3*3 matrix and print the min and the max element
#include<stdio.h>
int main()
{
    int min,max;
    int a[3][3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("\n %d->row  %d->column",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    max=min=a[0][0];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(a[i][j]>max)
            {
                max=a[i][j];
            }
            if(a[i][j]<min)
            {
                min=a[i][j];
            }
        }
    }
    printf("\n biggest number in the matrix is %d",max);
    printf("\n smallest number in the matrix is %d",min);
    return 0;
}