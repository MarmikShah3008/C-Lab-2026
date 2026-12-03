
#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct student s;
    FILE *fp;
    int n, i;

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks: ");
        scanf("%d %s %f", &s.roll, s.name, &s.marks);

        fprintf(fp, "%d %s %.2f\n", s.roll, s.name, s.marks);
    }

    fclose(fp);

    printf("Student details saved successfully");

    return 0;
}
