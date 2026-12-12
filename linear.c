#include<stdio.h>
int main()
{
    int a[100],n,i,key,flag=0;
    printf("enter the no of elements\n");
    scanf("%d",&n);
    printf("enter %d elemets",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the elemet to be searched\n");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(key==a[i])
        {
            flag=1;break;
        }
    }
    if(flag==1)
    printf("elemet not found\n");
    return 0;
}
