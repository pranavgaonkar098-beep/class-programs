#include<stdio.h>
int *display()
{
    static int a=10;
    return &a;
}
int main()
{
    int *p;
    p=display();
    printf("value of a=%d",*p);
    return 0;
}
