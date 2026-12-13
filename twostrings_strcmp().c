#include<stdio.h>
#include<string.h>
int main()
{
  char str1[20],str2[20];
int k;
printf("enter string 1\n");
scanf("%s",str1);
printf("enter string 2\n");
scanf("%s",str2);
 k=strcmp(str1,str2);
  if(k==0)
  printf("strings are same \n");
else
printf("strings are different\n");
return 0;
}
