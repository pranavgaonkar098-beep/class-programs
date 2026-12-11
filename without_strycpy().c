#include<stdio.h>
#include<string.h>
int main()
{
    char str1[30],str2[30];
    int i=0;
    printf("enter string1\n");
    scanf("%s",str1);
    while(str1[i]!='\0')
    {
        str2[i]=str1[i];i++;
    }
    str2[i]='\0';
    printf("the original string =%s\n",str1);
    printf("the copied string=%s\n",str2);
    return 0;
}
