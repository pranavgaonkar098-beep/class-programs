#include<stdio.h>
int main()
{
  int a[20][20],b[20][20],m,n,i,j;
printf("enter the rows and column of matrix\n");
scanf("%d%d",&m,&n);
printf("enter the elementsof matrix\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("the elements of the matrix are\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",a[i][j]);
}
}
printf("matrix transpose \n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
b[j][i]=a[i][j];
  }
}
printf("the transpose of matrix is \n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",b[i][j]);
}
printf("\n");
}
}
