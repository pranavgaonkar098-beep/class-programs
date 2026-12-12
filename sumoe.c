#include<stdio.h>
int main()
{
   int a[50],i,n,esum=0,osum=0,sum=0;
   printf("enter the amount\n");
   scanf("%d",&n);
   printf("enter the array element\n");
   for(i=0;i<n;i++)
   {
     scanf("%d",a[i]);
   }
   
   for(i=0;i<n;i++)
   {
     sum=sum+a[i];
     if(a[i]%2==0)
     esum=esum+a[i];
     else
     osum=osum+a[i];
   }
}
