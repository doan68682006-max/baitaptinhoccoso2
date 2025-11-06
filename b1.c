#include <stdio.h>

int main() {
    char ten[50];
    int tuoi;

    printf("Nhap ten: ");
    fgets(ten, sizeof(ten), stdin); // ð?c chu?i có kho?ng tr?ng

    // Xóa k? t? '\n' ? cu?i chu?i n?u có
    if (ten[strlen(ten) - 1] == '\n') {
        ten[strlen(ten) - 1] = '\0';
    }

    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    printf("Ten ban la %s, ban %d tuoi.\n", ten, tuoi);

    return 0;
}

