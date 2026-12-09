#include<stdio.h>
int largest(int a[20],int n);
void main()
{
    int a[20],n,i,max;
    printf("enter the value of n\n");
    scanf("%d",&n);
    printf("enter%d values\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    max=largest(a,n);
    printf("largest element in array=%d\n",max);
}
int largest(int a[20],int n)
{
    int max,i;
    max=a[0];
    for(i=1;i<n;i++)
    {
        if(a[i]>max)
        max=a[i];
    }
    return max;
}