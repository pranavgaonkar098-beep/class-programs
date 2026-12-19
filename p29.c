#include<stdio.h>
void main()
{
int a[100],n,i,key,found=0;
printf("Enter the number of elements\n");
scanf("%d",&n);
printf("Enter %d elements",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("Enter the element to be searched \n");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
found=1;
break;
}
}
if(found==1)
printf("key %d found at position %d \n",key,i+1);
else
printf("key %d not found \n",key);
}

