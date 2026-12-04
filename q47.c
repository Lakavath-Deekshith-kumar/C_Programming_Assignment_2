//program to read two arrays of 10 integers and store into third
#include<stdio.h>
int main()
{
    int sum[10],a[10],b[10];
        printf("\n enter 10 numbers:");
     for(int i=0;i<10;i++)
     {
        scanf("%d",&a[i]);
     }
         printf("\n enter 10 numbers:");
         for(int i=0;i<10;i++)
         {
            scanf("%d",&b[i]);
         }
         for(int i=0;i<10;i++)
         {
            sum[i]=a[i]+b[i];
         }
         printf("\n sum of the two arrays repectively:");
          for(int i=0;i<10;i++)
          {
            printf("%d",sum[i]);
            printf("\n");
          }
return 0;
}