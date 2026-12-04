#include<stdio.h>
int main()
{
    int r;
    printf("\n enter the number of rows:");
    scanf("%d",&r);
    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%c",'a'+j-1);
        }
        printf("\n");
        
    }
    return 0;
}