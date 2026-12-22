#include<stdio.h>
void main()
{
int i=1,Fact=1,n;
printf("Enter the value of n :");
scanf("%d",&n);
while (i<=n)
{
Fact=Fact*i;
i++;
}
printf("Factorial =%d",Fact);
}
