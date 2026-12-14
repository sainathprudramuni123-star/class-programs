#include<stdio.h>
int main()
{
int arr[5];
int i;
printf("\nenter the array elements:\n");
for(i=0;i<5;i++)
{
scanf("%d",&arr[i]);
}
printf("\nthe array elemenets are:");
for(i=0;i<5;i++)
{
printf("%d",arr[i]);
}
return 0;
}

