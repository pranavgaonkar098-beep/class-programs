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
struct employee emp1;
printf("enter employee number:");
scanf("%d",&emp1.emp_no);
printf("enter employee name:");
scanf("%s",&emp1.empname);
printf("enter employee age :");
scanf("%d",&emp1.age);
printf("entern employee salary:");
scanf("%f",&emp1.emp_sal);
printf("employee number=%d\n",emp1.emp_no);
printf("employee name =%d\n",emp1.empname);
printf("employee age=%d\n",emp1.age);
printf("employee salary=%f\n",emp1.emp_sal);
}
