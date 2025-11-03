#include <stdio.h>
int main() {
    int n, x, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    int found = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d xuat hien o vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (found == 0)
        printf("%d khong co trong mang.\n", x);
    return 0;
}

