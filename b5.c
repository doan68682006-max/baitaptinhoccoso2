#include <stdio.h>

int main() {
    int choice;
    int a, b;
    
    do {
        printf("\n================ MENU ================\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("======================================\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Tong hai so la: %d\n", a + b);
                break;

            case 2:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Hieu hai so la: %d\n", a - b);
                break;

            case 3:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Tich hai so la: %d\n", a * b);
                break;

            case 4:
                printf("Chuong trinh ket thuc!\n");
                break;

            default:
                printf("Lua chon khong hop le. Vui long chon lai!\n");
        }
    } while (choice != 4);

    return 0;
}

