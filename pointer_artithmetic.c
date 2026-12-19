#include<stdio.h>
int main()
{
  int a[3]={10,20,30};
  int *p=a;
  printf("%p %d\n",p,*p);
  p++;
  printf("%p %d\n",p,*p);
  p=p+1;
  printf("%p %d\n",p,*p);
  return 0;
}
