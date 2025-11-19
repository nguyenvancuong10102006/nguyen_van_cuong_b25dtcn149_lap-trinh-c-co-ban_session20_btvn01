#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student s1;

    printf("Enter name: ");
    scanf("%49s", s1.name);

    printf("Enter age: ");
    scanf("%d", &s1.age);

    printf("Enter phone number: ");
    scanf("%14s", s1.phoneNumber);

    printf("\n--- Student Info ---\n");
    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Phone: %s\n", s1.phoneNumber);

    return 0;
}

