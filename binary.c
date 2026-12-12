#include<stdio.h>
int main()
{
    int a[20],n,i,low,high,mid,key,flag=0;
    printf("enter the size of the array\n");
    scanf("%d",&n);
    printf("enter %delemets in scending order\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the elemet to be searched\n");
    scanf("%d",&key);
    low=0;
    high=n-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(key==a[mid])
        {
            flag=1;
            break;
        }
        else
        if(key>a[mid])
        low=mid+1;
        else
        high=mid-1;
    }
    if(flag==1)
    printf("enter found at position %d\n",mid+1);
    return 0;
}
