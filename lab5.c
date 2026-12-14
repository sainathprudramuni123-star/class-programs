#include<stdio.h>
void main()
{
float height,weight,bmi;
printf("enter height in meters");
scanf("%f",&height);
printf("enter weight in kg");
scanf("%f",&weight);
bmi=weight/(height*height);
printf("the bmi is=%f\n",bmi);
}
