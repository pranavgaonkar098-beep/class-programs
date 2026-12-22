#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main()
{
float a,b,c,x1,x2,real,img,disc;
printf("enter the values for a,b,c\n");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("not a quadratic equation\n");
exit(0);
}
disc=(b*b)-4*a*c;
if(disc>0)
{
printf("roots are real and equal\n");
x1=((-b)+sqrt(disc))/(2*a);
x2=((-b)-sqrt(disc))/(2*a);
printf("root1==%0.2f\n root2=%0.2f/n",x1,x2);
}
else(disc==0)
{
printf("roots are imaginary\n");
real=(-b)/(2*a);
img=(sqrt(fabs(disc)))/(2*a);
printf("root1=%0.2f+i %0.2f\n",real,img);
printf("root2=%0.2f-i %0.2f\n",real,img);
}
}
