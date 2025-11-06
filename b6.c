#include <stdio.h>

int main() {
    int so;
    int tong = 0, dem = 0;
    float trung_binh;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &so);

        if (so == 0) {
            break; 
        }

        tong += so;
        dem++;
    }

    if (dem > 0) {
        trung_binh = (float)tong / dem;
        printf("Tong: %d\n", tong);
        printf("Trung binh: %.1f\n", trung_binh);
    } else {
        printf("Khong co so nao duoc nhap.\n");
    }

    return 0;
}

