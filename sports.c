#include<stdio.h>
void main()
{
float jump1,jump2,jump3,longest;
printf("Enter three jump distances in meters:");
scanf("%f%f%f",&jump1,&jump2,&jump3);
if(jump1>jump2)
{
if(jump1>jump3)
longest=jump1;
else
longest=jump3;
}
else
{
if(jump2>jump3)
longest=jump2;
else
longest=jump3;
}
printf("Longest jump=%0.2f meters\n",longest);
}
