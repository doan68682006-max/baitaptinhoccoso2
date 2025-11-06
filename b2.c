#include <stdio.h>

int main() {
    int so;

    printf("Nhap so: ");
    scanf("%d", &so);

    if (so % 2 == 0) {
        printf("So %d la chan.\n", so);
    } else {
        printf("So %d la le.\n", so);
    }

    return 0;
}

