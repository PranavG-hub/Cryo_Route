#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 100
#define SUB_COUNT 5

struct Student {
    int roll;
    char name[50];
    int marks[SUB_COUNT];
    int total;
    float percent;
    char grade;
};

struct Student records[MAX_STUDENTS];
int count = 0;

void calculate(struct Student *s) {
    int sum = 0;
    for(int i=0; i<SUB_COUNT; i++) {
        sum += s->marks[i];
    }
    s->total = sum;
    s->percent = sum / (float)SUB_COUNT;
    if(s->percent >= 90)
        s->grade = 'A';
    else if(s->percent >= 75)
        s->grade = 'B';
    else if(s->percent >= 60)
        s->grade = 'C';
    else if(s->percent >= 40)
        s->grade = 'D';
    else
        s->grade = 'F';
}

void saveToFile() {
    FILE *fp = fopen("records.dat", "wb");
    if(fp != NULL) {
        fwrite(&count, sizeof(int), 1, fp);
        fwrite(records, sizeof(struct Student), count, fp);
        fclose(fp);
    }
}

void loadFromFile() {
    FILE *fp = fopen("records.dat", "rb");
    if(fp != NULL) {
        fread(&count, sizeof(int), 1, fp);
        fread(records, sizeof(struct Student), count, fp);
        fclose(fp);
    }
}

void addStudent() {
    if(count < MAX_STUDENTS) {
        struct Student s;
        printf("Enter Roll Number: ");
        scanf("%d", &s.roll);
        printf("Enter Name: ");
        scanf(" %[^\n]", s.name);
        printf("Enter marks for 5 subjects:\n");
        for(int i=0; i<SUB_COUNT; i++) {
            printf("Subject %d: ", i+1);
            scanf("%d", &s.marks[i]);
        }
        calculate(&s);
        records[count] = s;
        count++;
        printf("Student record added.\n");
    } else {
        printf("Database is full.\n");
    }
}

void displayAll() {
    if(count == 0) {
        printf("No student records found.\n");
    } else {
        printf("\nAll Student Records:\n");
        for(int i=0; i<count; i++) {
            printf("Roll: %d | Name: %s | Total: %d | Percent: %.2f | Grade: %c\n",
                   records[i].roll, records[i].name, records[i].total, records[i].percent, records[i].grade);
            printf("Marks: ");
            for(int j=0; j<SUB_COUNT; j++) {
                printf("%d ", records[i].marks[j]);
            }
            printf("\n");
        }
    }
}

void searchStudent() {
    int r, found=0;
    printf("Enter roll number to search: ");
    scanf("%d", &r);
    for(int i=0; i<count; i++) {
        if(records[i].roll == r) {
            printf("Record found:\n");
            printf("Roll: %d | Name: %s | Total: %d | Percent: %.2f | Grade: %c\n",
                   records[i].roll, records[i].name, records[i].total, records[i].percent, records[i].grade);
            printf("Marks: ");
            for(int j=0; j<SUB_COUNT; j++)
                printf("%d ", records[i].marks[j]);
            printf("\n");
            found = 1;
            break;
        }
    }
    if(!found)
        printf("Student not found.\n");
}

void deleteStudent() {
    int r, pos=-1;
    printf("Enter roll number to delete: ");
    scanf("%d", &r);
    for(int i=0; i<count; i++) {
        if(records[i].roll == r) {
            pos = i;
            break;
        }
    }
    if(pos != -1) {
        for(int i=pos; i<count-1; i++)
            records[i] = records[i+1];
        count--;
        printf("Record deleted.\n");
    } else {
        printf("Student not found.\n");
    }
}

int main() {
    int choice;
    loadFromFile();
    do {
        printf("\nMarks Management System\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Records\n");
        printf("3. Search Student by Roll Number\n");
        printf("4. Delete Student Record\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addStudent(); break;
            case 2: displayAll(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: saveToFile(); printf("Data saved. Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while(choice != 5);
    return 0;
}