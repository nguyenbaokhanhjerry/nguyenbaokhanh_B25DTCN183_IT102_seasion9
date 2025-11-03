#include <stdio.h>

int main() {
    int size, i, j, prime, tong = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);

    int a[size];
    for (i = 0; i < size; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < size; i++) {
        if (a[i] < 2) continue;
        prime = 1;
        for (j = 2; j * j <= a[i]; j++) {
            if (a[i] % j == 0) {
                prime = 0;
                break;
            }
        }
        if (prime) {
            printf("%d ", a[i]);
            tong += a[i];
        }
    }

    printf("\nTong cac so nguyen to = %d\n", tong);
    return 0;
}

