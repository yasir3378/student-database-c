#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to hold student data
typedef struct {
    int id;
    char name[50];
    float cgpa;
} Student;

// Function prototypes
void addStudent();
void displayStudents();
void updateStudent();
void deleteStudent();

// File to store student data
const char *FILENAME = "students.txt";

// Main menu
int main() {
    int choice;
    while(1) {
        printf("\n===== Student Database System =====\n");
        printf("1. Add New Student\n");
        printf("2. Display All Students\n");
        printf("3. Update a Student's Info\n");
        printf("4. Delete a Student\n");
        printf("5. Exit\n");
        printf("===================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: updateStudent(); break;
            case 4: deleteStudent(); break;
            case 5:
                printf("Exiting program. Thank you!\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

// Function to add a new student
void addStudent() {
    FILE *fp = fopen(FILENAME, "a");
    if (!fp) {
        printf("Error opening file!\n");
        return;
    }

    Student s;
    printf("Enter ID: ");
    scanf("%d", &s.id);
    getchar();
    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = 0;
    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    fprintf(fp, "%d,%s,%.2f\n", s.id, s.name, s.cgpa);
    fclose(fp);
    printf("Student added successfully!\n");
}

// Function to display all students
void displayStudents() {
    FILE *fp = fopen(FILENAME, "r");
    if (!fp) {
        printf("No records found.\n");
        return;
    }

    Student s;
    printf("\nID\tName\t\tCGPA\n");
    printf("----------------------------------\n");
    while (fscanf(fp, "%d,%49[^,],%f\n", &s.id, s.name, &s.cgpa) == 3) {
        printf("%d\t%-15s%.2f\n", s.id, s.name, s.cgpa);
    }
    fclose(fp);
}

// Function to update a student's info (basic placeholder)
void updateStudent() {
    printf("Update feature coming soon!\n");
}

// Function to delete a student's record (basic placeholder)
void deleteStudent() {
    printf("Delete feature coming soon!\n");
}
