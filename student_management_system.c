#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

// Function to add student
void addStudent() {
    FILE *fp = fopen("students.txt", "a");
    struct Student s;

    printf("\nEnter Student ID: ");
    scanf("%d", &s.id);

    printf("Enter Student Name: ");
    scanf("%s", s.name);

    printf("Enter Student Marks: ");
    scanf("%f", &s.marks);

    fprintf(fp, "%d %s %.2f\n", s.id, s.name, s.marks);

    fclose(fp);
    printf("Student added successfully!\n");
}

// Function to display students
void displayStudents() {
    FILE *fp = fopen("students.txt", "r");
    struct Student s;

    printf("\nStudent Records:\n");

    while(fscanf(fp, "%d %s %f", &s.id, s.name, &s.marks) != EOF) {
        printf("ID: %d | Name: %s | Marks: %.2f\n", s.id, s.name, s.marks);
    }

    fclose(fp);
}

// Function to search student
void searchStudent() {
    FILE *fp = fopen("students.txt", "r");
    struct Student s;
    int searchId, found = 0;

    printf("Enter Student ID to search: ");
    scanf("%d", &searchId);

    while(fscanf(fp, "%d %s %f", &s.id, s.name, &s.marks) != EOF) {
        if(s.id == searchId) {
            printf("Found: ID: %d | Name: %s | Marks: %.2f\n", s.id, s.name, s.marks);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Student not found.\n");

    fclose(fp);
}

// Main function
int main() {
    int choice;

    while(1) {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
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
                exit(0);

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}

