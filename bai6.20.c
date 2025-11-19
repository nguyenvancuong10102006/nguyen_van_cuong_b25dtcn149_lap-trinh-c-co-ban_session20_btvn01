#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1, "An", 20, "0123456789"},
        {2, "Binh", 21, "0987654321"},
        {3, "Chi", 19, "0912345678"},
        {4, "Dung", 22, "0909090909"},
        {5, "Hoa", 20, "0933333333"}
    };

    int currentCount = 5;  

    struct Student newStudent;
    newStudent.id = currentCount + 1; // auto ID

    printf("Nhap ten sinh vien moi: ");
    scanf("%49s", newStudent.name);

    printf("Nhap tuoi sinh vien moi: ");
    scanf("%d", &newStudent.age);

    printf("Nhap so dien thoai sinh vien moi: ");
    scanf("%14s", newStudent.phoneNumber);

    students[currentCount] = newStudent;
    currentCount++;

    printf("\n--- Danh sach sinh vien ---\n");
    for (int i = 0; i < currentCount; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}

