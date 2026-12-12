#include<stdio.h>
#include<string.h>
struct employee
{
    int emp_no;
    char empname[20];
    int age;
    float emp_sal;
};
void main()
{
    struct employee emp[1000];
    int n,i;
    printf("enter number of employee\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter details of employee %d\n",i+1);
        printf("enter employee number\n:");
        scanf("%d",&emp[i].emp_no);
        printf("enter employee name\n:");
        scanf("%s",emp[i].empname);
        printf("enter employee age\n:");
        scanf("%d",&emp[i].age);
        printf("enter employee salary\n");
        scanf("%f",&emp[i].emp_sal);
    }
    printf("\n emp-no\t emp name\t emp_age\t if emp_salary\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t%s\t%d\t%f\n",emp[i].emp_no,emp[i].empname,emp[i].age,emp[i].emp_sal);
    }
}
