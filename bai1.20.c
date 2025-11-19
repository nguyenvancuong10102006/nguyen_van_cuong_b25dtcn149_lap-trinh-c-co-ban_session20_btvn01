#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student s1;

    strcpy(s1.name, "Nguyen Van A");
    s1.age = 20;
    strcpy(s1.phoneNumber, "0123456789");

    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Phone: %s\n", s1.phoneNumber);

    return 0;
}

