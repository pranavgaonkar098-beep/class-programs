
#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int roll;
    char name[50];
    int age;
    float marks;
};
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

int main()
{
    int choice;
    while (1)
    {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                printf("Thank you!\n");
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
        }
    return 0;
}
void addStudent()
{
    struct Student s;
    FILE *fp;
    fp = fopen("student.dat", "ab");
    if (fp == NULL)
    {
        printf("File cannot be opened!\n");
        return;
    }
    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);
    printf("Enter Name: ");
    scanf(" %49[^\n]", s.name);
    printf("Enter Age: ");
    scanf("%d", &s.age);
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);

    printf("Student added successfully!\n");
}
void displayStudents()
{
    struct Student s;
    FILE *fp;

    fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        printf("No student records found!\n");
        return;
    }
    printf("\nRoll\tName\t\tAge\tMarks\n");

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        printf("%d\t%-15s\t%d\t%.2f\n",
               s.roll, s.name, s.age, s.marks);
    }
    fclose(fp);
}
void searchStudent()
{
    struct Student s;
    FILE *fp;
    int roll, found = 0;

    fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        printf("No records found!\n");
        return;
    }
    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.roll == roll)
        {
            printf("\nStudent Found!\n");
            printf("Roll Number: %d\n", s.roll);
            printf("Name: %s\n", s.name);
            printf("Age: %d\n", s.age);
            printf("Marks: %.2f\n", s.marks);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Student not found!\n");

    fclose(fp);
}

void updateStudent()
{
    struct Student s;
    FILE *fp;
    int roll, found = 0;

    fp = fopen("student.dat", "rb+");

    if (fp == NULL)
    {
        printf("No records found!\n");
        return;
    }

    printf("Enter roll number to update: ");
    scanf("%d", &roll);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.roll == roll)
        {
            printf("Enter new name: ");
            scanf(" %49[^\n]", s.name);

            printf("Enter new age: ");
            scanf("%d", &s.age);

            printf("Enter new marks: ");
            scanf("%f", &s.marks);

            fseek(fp, -(long)sizeof(s), SEEK_CUR);
            fwrite(&s, sizeof(s), 1, fp);

            found = 1;
            printf("Student updated successfully!\n");
            break;
        }
    }

    if (!found)
        printf("Student not found!\n");

    fclose(fp);
}

void deleteStudent()
{
    struct Student s;
    FILE *fp, *temp;
    int roll, found = 0;

    fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        printf("No records found!\n");
        return;
    }
    temp = fopen("temp.dat", "wb");

    if (temp == NULL)
    {
        printf("Cannot create temporary file!\n");
        fclose(fp);
        return;
    }
    printf("Enter roll number to delete: ");
    scanf("%d", &roll);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.roll == roll)
        {
            found = 1;
        }
        else
        {
            fwrite(&s, sizeof(s), 1, temp);
        }
    }
    fclose(fp);
    fclose(temp);
    
    if (remove("student.dat") != 0)
    {
        printf("Could not replace student records!\n");
        return;
    }
    if (rename("temp.dat", "student.dat") != 0)
    {
        printf("Could not rename temporary file!\n");
        return;
    }
    if (found)
        printf("Student deleted successfully!\n");
    else
        printf("Student not found!\n");
}
