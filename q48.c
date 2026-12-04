// to read two arrays of 10 integers and swap values
#include<stdio.h>
int main()
{
int a[10],b[10],temp=0,i;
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
    temp=a[i];
    a[i]=b[i];
    b[i]=temp;
}

for(int i=0;i<10;i++)
{
  printf("%d  ",a[i]);
}
printf("\n");
for(int i=0;i<10;i++)
{
    printf("%d  ",b[i]);
}
return 0;
}