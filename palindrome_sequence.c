#include<stdio.h>
void main()
{
float storage,bill;
printf("enter the storage used in GB:");
scanf("%f",&storage);
if(storage<=200)
{
bill=storage*0.80;
}
else if(storage>200&&storage<=300)
{
bill=(200*0.80)+((storage-200)*0.90);
}
else
{
bill=(200*0.80)+(100*0.90)+((storage-300)*1.00);
}
bill=bill+100;
if(bill>400)
{
bill=bill+(bill*0.15);
}
printf("total amount payable=RS%0.2f\n",bill);
}
