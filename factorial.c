#include<stdio.h>
int main ()
{
  int n,i=1;
 int fact=1;
printf("enter a number");
scanf("%d",&n);
while(i<=n)
{
fact=fact*1;
i++;
}
printf("factorial=%d",fact);

return 0;
}
