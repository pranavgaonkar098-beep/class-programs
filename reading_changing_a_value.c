#include<stdio.h>
int main()
{
  int x=10;
  int  *p=&x;
  printf("address of x:%p\n",&x);
  printf("value of p:%p\n",p);
  printf("value of x:%p\n",x);
  printf("value of *p:%d\n",*p);
  *p=25;
  printf("new x:%d\n",x);
  return 0;
}
