#include<stdio.h>
#include<string.h>
int main()
{
char str1[50];
int i,len;
printf("enter a string\n");
scanf("%s",str1);
len=0;
for(i=0;str1[i]!='\0';i++)
{
len=len+1;
}
printf("length of the string=%d\n",len);
return 0;
}
