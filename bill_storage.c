#include<stdio.h>
void main()
{
int num,temp,rev,rem;
printf("enter the customer ID:");
scanf("%d",&num);
temp=num;
rev=0;
while(num!=0)
{
rem=num%10;
num=num/10;
rev=(rev*10)+rem;
}
if(temp==rev)
printf("%d is a palindrome number\n",temp);
else
printf("%d is not a palindrome\n",temp);
}
