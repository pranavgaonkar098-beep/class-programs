#include<stdio.h>
void sum(int a,int b);
int main()
{
  int x=10,y=20;
sum(x,y);
return 0;
}
void sum(int a,int b)
{
  int sum;
sum=a+b;
printf("sum=%d\n",sum);
}
