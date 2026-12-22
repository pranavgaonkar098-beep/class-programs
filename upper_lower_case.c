#include<stdio.h>
void main()
{
float weight,height,bmi;
printf("enter weight in kilograms:");
scanf("%f",&weight);
printf("enter height in meter:");
scanf("%f",&height);
bmi=weight/(height*height);
printf("bmi=%0.2f\n",bmi);
}
