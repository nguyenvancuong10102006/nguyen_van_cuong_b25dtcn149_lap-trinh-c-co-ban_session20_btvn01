#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50]; 

    for (int i = 0; i < 5; i++) {
        students[i].id = i + 1;  

        printf("Enter name of student %d: ", i+1);
        scanf("%49s", students[i].name);

        printf("Enter age of student %d: ", i+1);
        scanf("%d", &students[i].age);

        printf("Enter phone number of student %d: ", i+1);
        scanf("%14s", students[i].phoneNumber);
    }

    printf("\n--- Student List ---\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}

