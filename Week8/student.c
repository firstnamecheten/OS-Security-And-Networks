#include <stdio.h>

// Define Student structure
struct Student {
    int id;
    char grade;
    char name[20];
};

int main() {

    // Create and initialize 3 student instances
    struct Student s1 = {101, 'A', "John"};
    struct Student s2 = {102, 'B', "Ram"};
    struct Student s3 = {103, 'A', "Sita"};

    // Display student details
    printf("Student 1\n");
    printf("ID: %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);
    printf("Name: %s\n\n", s1.name);

    printf("Student 2\n");
    printf("ID: %d\n", s2.id);
    printf("Grade: %c\n", s2.grade);
    printf("Name: %s\n\n", s2.name);

    printf("Student 3\n");
    printf("ID: %d\n", s3.id);
    printf("Grade: %c\n", s3.grade);
    printf("Name: %s\n", s3.name);

    return 0;
}



