#include<stdio.h>
void main()
{
int a[20],n,i;
printf("enter array size");
scanf("%d",&n);
printf("enter array elements\n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("the elements entered in array are\n");
for(i=0;i<n;i++)
printf("%d\t",a[i]);
printf("elements of array in reverse order are\n");
for(i=n-1;i>=0;i--)
printf("%d\t",a[i]);
}

