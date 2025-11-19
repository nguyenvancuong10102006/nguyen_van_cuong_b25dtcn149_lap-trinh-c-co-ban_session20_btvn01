#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Bun Cha", 40000},
        {3, "Com Tam", 35000},
        {4, "Banh Mi", 20000},
        {5, "Goi Cuon", 25000}
    };
    int count = 5;
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. In danh sach mon an\n");
        printf("2. Them mon an vao vi tri chi dinh\n");
        printf("3. Sua mon an tai vi tri chi dinh\n");
        printf("4. Xoa mon an tai vi tri chi dinh\n");
        printf("5. Sap xep mon an theo price\n");
        printf("6. Tim kiem mon an theo name\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            for (int i = 0; i < count; i++) {
                printf("%d. id: %d, name: %s, price: %.2f\n",
                       i+1, menu[i].id, menu[i].name, menu[i].price);
            }
        }
        else if (choice == 2) {
            int pos;
            printf("Nhap vi tri can them (0-%d): ", count);
            scanf("%d", &pos);
            if (pos < 0 || pos > count) {
                printf("Vi tri khong hop le!\n");
            } else {
                for (int i = count; i > pos; i--) {
                    menu[i] = menu[i-1];
                }
                menu[pos].id = count+1;
                printf("Nhap ten mon an: ");
                scanf("%s", menu[pos].name);
                printf("Nhap gia mon an: ");
                scanf("%f", &menu[pos].price);
                count++;
            }
        }
        else if (choice == 3) {
            int pos;
            printf("Nhap vi tri can sua (0-%d): ", count-1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= count) {
                printf("Vi tri khong hop le!\n");
            } else {
                printf("Nhap ten moi: ");
                scanf("%s", menu[pos].name);
                printf("Nhap gia moi: ");
                scanf("%f", &menu[pos].price);
            }
        }
        else if (choice == 4) {
            int pos;
            printf("Nhap vi tri can xoa (0-%d): ", count-1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= count) {
                printf("Vi tri khong hop le!\n");
            } else {
                for (int i = pos; i < count-1; i++) {
                    menu[i] = menu[i+1];
                }
                count--;
            }
        }
        else if (choice == 5) {
            int subChoice;
            printf("a. Giam dan theo price (1)\n");
            printf("b. Tang dan theo price (2)\n");
            scanf("%d", &subChoice);
            for (int i = 0; i < count-1; i++) {
                for (int j = i+1; j < count; j++) {
                    if ((subChoice == 1 && menu[i].price < menu[j].price) ||
                        (subChoice == 2 && menu[i].price > menu[j].price)) {
                        struct Dish temp = menu[i];
                        menu[i] = menu[j];
                        menu[j] = temp;
                    }
                }
            }
        }
        else if (choice == 6) {
            int subChoice;
            char searchName[50];
            printf("Nhap ten mon an can tim: ");
            scanf("%s", searchName);
            printf("a. Tim kiem tuyen tinh (1)\n");
            printf("b. Tim kiem nhi phan (2)\n");
            scanf("%d", &subChoice);

            if (subChoice == 1) {
                int found = 0;
                for (int i = 0; i < count; i++) {
                    if (strcmp(menu[i].name, searchName) == 0) {
                        printf("Tim thay: id=%d, name=%s, price=%.2f\n",
                               menu[i].id, menu[i].name, menu[i].price);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("Khong tim thay!\n");
            } else {
            
                int left = 0, right = count-1, found = 0;
                while (left <= right) {
                    int mid = (left + right) / 2;
                    int cmp = strcmp(menu[mid].name, searchName);
                    if (cmp == 0) {
                        printf("Tim thay: id=%d, name=%s, price=%.2f\n",
                               menu[mid].id, menu[mid].name, menu[mid].price);
                        found = 1;
                        break;
                    } else if (cmp < 0) {
                        left = mid + 1;
                    } else {
                        right = mid - 1;
                    }
                }
                if (!found) printf("Khong tim thay!\n");
            }
        }
    } while (choice != 7);

    return 0;
}

