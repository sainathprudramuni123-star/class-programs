#include<stdio.h>
void main()
{
int a[20],b[20],c[20],n,i;
printf("enter the number of elements\n");
scanf("%d",&n);
printf("enetr the elemenets of array A\n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("enter elements of array B\n");
for(i=0;i<n;i++)
scanf("%d",&b[i]);
printf("array addition\n");
for(i=0;i<n;i++)
c[i]=a[i]+b[i];
printf("the resultant array is\n");
for(i=0;i<n;i++)
printf("%d\n",c[i]);
}
