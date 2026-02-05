#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define FILENAME "students.txt"

struct Student {
    int id;
    char name[50];
    int age;
    char gender[10];
    char dob[15];
    char address[100];
    char phone[15];
    float marks[5];
    float average;
    char remarks[100];
};

struct Student students[MAX];
int count = 0;

void calculateAverage(struct Student *s) {
    float sum = 0.0;
    for (int i = 0; i < 5; i++) sum += s->marks[i];
    s->average = sum / 5;
}

void addStudent() {
    printf("\nEnter student details:\n");
    printf("ID: ");
    scanf("%d", &students[count].id);
    getchar();
    printf("Name: ");
    fgets(students[count].name, sizeof(students[count].name), stdin);
    strtok(students[count].name, "\n");
    printf("Age: ");
    scanf("%d", &students[count].age);
    printf("Gender: ");
    scanf("%s", students[count].gender);
    printf("Date of Birth (dd-mm-yyyy): ");
    scanf("%s", students[count].dob);
    getchar();
    printf("Address: ");
    fgets(students[count].address, sizeof(students[count].address), stdin);
    strtok(students[count].address, "\n");
    printf("Phone: ");
    scanf("%s", students[count].phone);
    printf("Enter marks for 5 subjects:\n");
    for (int i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &students[count].marks[i]);
    }
    getchar();
    calculateAverage(&students[count]);
    printf("Remarks: ");
    fgets(students[count].remarks, sizeof(students[count].remarks), stdin);
    strtok(students[count].remarks, "\n");
    count++;
    printf("Student added successfully!\n");
}

void displayAll() {
    if (count == 0) {
        printf("No records found.\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Gender: %s\n", students[i].gender);
        printf("DOB: %s\n", students[i].dob);
        printf("Address: %s\n", students[i].address);
        printf("Phone: %s\n", students[i].phone);
        printf("Average Marks: %.2f\n", students[i].average);
        printf("Remarks: %s\n", students[i].remarks);
    }
}

void searchByID() {
    int id;
    printf("Enter ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            printf("\nStudent found: %s\n", students[i].name);
            return;
        }
    }
    printf("Student not found.\n");
}

void deleteStudent() {
    int id, i, found = 0;
    printf("Enter ID to delete: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++) {
        if (students[i].id == id) {
            found = 1;
            break;
        }
    }
    if (found) {
        for (int j = i; j < count - 1; j++) {
            students[j] = students[j + 1];
        }
        count--;
        printf("Student deleted.\n");
    } else {
        printf("Student not found.\n");
    }
}

void updateStudent() {
    int id, found = 0;
    printf("Enter ID to update: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            printf("Enter new name: ");
            getchar();
            fgets(students[i].name, sizeof(students[i].name), stdin);
            strtok(students[i].name, "\n");
            printf("Updated successfully.\n");
            found = 1;
            break;
        }
    }
    if (!found) printf("Student not found.\n");
}

void saveToFile() {
    FILE *f = fopen(FILENAME, "w");
    if (!f) {
        printf("Error saving to file.\n");
        return;
    }
    fwrite(students, sizeof(struct Student), count, f);
    fclose(f);
    printf("Records saved to file.\n");
}

void loadFromFile() {
    FILE *f = fopen(FILENAME, "r");
    if (!f) return;
    count = fread(students, sizeof(struct Student), MAX, f);
    fclose(f);
    printf("Loaded %d records from file.\n", count);
}

void sortByName() {
    struct Student temp;
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (strcmp(students[i].name, students[j].name) > 0) {
                temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
    printf("Sorted by name.\n");
}

void menu() {
    int choice;
    loadFromFile();
    do {
        printf("\n--- Student Record Management ---\n");
        printf("1. Add Student\n2. Display All\n3. Search by ID\n4. Update Record\n5. Delete Record\n6. Sort by Name\n7. Save to File\n8. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayAll(); break;
            case 3: searchByID(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: sortByName(); break;
            case 7: saveToFile(); break;
            case 8: printf("Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 8);
}

int main() {
    menu();
    return 0;
}
