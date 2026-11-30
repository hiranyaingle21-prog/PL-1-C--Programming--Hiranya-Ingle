// Program (41) -> Write a program to create a file, store the details of a student (Roll No., Name, and Marks), and display the stored data.

Solution: File Handling

#include <stdio.h>

int main()
{
    FILE *fp;
    int roll_no;
    char name[50];
    float marks;

    printf("Enter Roll Number: ");
    scanf("%d", &roll_no);

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to create file.");
        return 1;
    }

    fprintf(fp, "Roll Number: %d\n", roll_no);
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Marks: %.2f\n", marks);

    fclose(fp);

    printf("\nStudent details stored successfully.\n");

    fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    printf("\n----- Student Details -----\n");

    while ((roll_no = fgetc(fp)) != EOF)
    {
        putchar(roll_no);
    }

    fclose(fp);

    return 0;
}
