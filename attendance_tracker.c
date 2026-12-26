/*
    STUDENT ATTENDANCE TRACKER
    Mini Project - Problem Solving Using C
    Concepts: Structures, Functions and File Handling
*/

#include <stdio.h>
#include <string.h>

#define FILE_NAME "attendance.dat"

struct Student
{
    int rollNo;
    char name[50];
    int totalClasses;
    int presentDays;
};

/* Function declarations */
int rollNoExists(int rollNo);
void addStudent(void);
void markAttendance(void);
void displayStudents(void);
void searchStudent(void);
float calculatePercentage(int present, int total);

int main(void)
{
    int choice;

    do
    {
        printf("\n========== STUDENT ATTENDANCE TRACKER ==========\n");
        printf("1. Add Student\n");
        printf("2. Mark Attendance\n");
        printf("3. Display All Students\n");
        printf("4. Search Student\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            return 0;
        }

        switch (choice)
        {
            case 1:
                addStudent();
                break;
            case 2:
                markAttendance();
                break;
            case 3:
                displayStudents();
                break;
            case 4:
                searchStudent();
                break;
            case 5:
                printf("Thank you for using the Attendance Tracker!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 5);

    return 0;
}

/* Checks whether a roll number is already present in the file */
int rollNoExists(int rollNo)
{
    struct Student s;
    FILE *fp;

    fp = fopen(FILE_NAME, "rb");

    if (fp == NULL)
        return 0;

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.rollNo == rollNo)
        {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

/* Adds a new student record */
void addStudent(void)
{
    struct Student s;
    FILE *fp;

    printf("\nEnter roll number: ");
    if (scanf("%d", &s.rollNo) != 1 || s.rollNo <= 0)
    {
        printf("Invalid roll number.\n");
        return;
    }

    if (rollNoExists(s.rollNo))
    {
        printf("This roll number already exists.\n");
        return;
    }

    printf("Enter student name (one word): ");
    scanf("%49s", s.name);

    s.totalClasses = 0;
    s.presentDays = 0;

    fp = fopen(FILE_NAME, "ab");

    if (fp == NULL)
    {
        printf("Unable to open the file.\n");
        return;
    }

    fwrite(&s, sizeof(struct Student), 1, fp);
    fclose(fp);

    printf("Student added successfully.\n");
}

/* Marks one attendance entry for a student */
void markAttendance(void)
{
    struct Student s;
    int rollNo, status, found = 0;
    FILE *fp;

    fp = fopen(FILE_NAME, "r+b");

    if (fp == NULL)
    {
        printf("No student records found. Add a student first.\n");
        return;
    }

    printf("\nEnter roll number: ");
    if (scanf("%d", &rollNo) != 1)
    {
        printf("Invalid roll number.\n");
        fclose(fp);
        return;
    }

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.rollNo == rollNo)
        {
            printf("Enter attendance (1 for Present, 0 for Absent): ");
            if (scanf("%d", &status) != 1 || (status != 0 && status != 1))
            {
                printf("Invalid attendance status.\n");
                fclose(fp);
                return;
            }

            s.totalClasses++;

            if (status == 1)
                s.presentDays++;

            /* Move back to overwrite the student record */
            fseek(fp, -(long)sizeof(struct Student), SEEK_CUR);
            fwrite(&s, sizeof(struct Student), 1, fp);

            printf("Attendance marked successfully.\n");
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (!found)
        printf("Student not found.\n");
}

/* Calculates attendance percentage */
float calculatePercentage(int present, int total)
{
    if (total == 0)
        return 0.0f;

    return (float)present * 100 / total;
}

/* Displays all student records */
void displayStudents(void)
{
    struct Student s;
    FILE *fp;
    int count = 0;

    fp = fopen(FILE_NAME, "rb");

    if (fp == NULL)
    {
        printf("No student records found.\n");
        return;
    }

    printf("\n--------------- ATTENDANCE REPORT ---------------\n");
    printf("%-10s %-15s %-10s %-10s %-10s\n",
           "Roll No", "Name", "Classes", "Present", "Percent");
    printf("-------------------------------------------------\n");

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        printf("%-10d %-15s %-10d %-10d %.2f%%\n",
               s.rollNo, s.name, s.totalClasses, s.presentDays,
               calculatePercentage(s.presentDays, s.totalClasses));
        count++;
    }

    fclose(fp);
    printf("-------------------------------------------------\n");
    printf("Total students: %d\n", count);
}

/* Searches and displays one student's attendance */
void searchStudent(void)
{
    struct Student s;
    int rollNo, found = 0;
    FILE *fp;

    fp = fopen(FILE_NAME, "rb");

    if (fp == NULL)
    {
        printf("No student records found.\n");
        return;
    }

    printf("\nEnter roll number to search: ");
    if (scanf("%d", &rollNo) != 1)
    {
        printf("Invalid roll number.\n");
        fclose(fp);
        return;
    }

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.rollNo == rollNo)
        {
            printf("\n---------- STUDENT ATTENDANCE DETAILS ----------\n");
            printf("Roll number          : %d\n", s.rollNo);
            printf("Student name         : %s\n", s.name);
            printf("Total classes        : %d\n", s.totalClasses);
            printf("Present days         : %d\n", s.presentDays);
            printf("Absent days          : %d\n", s.totalClasses - s.presentDays);
            printf("Attendance percentage: %.2f%%\n",
                   calculatePercentage(s.presentDays, s.totalClasses));
            printf("------------------------------------------------\n");
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (!found)
        printf("Student not found.\n");
}
