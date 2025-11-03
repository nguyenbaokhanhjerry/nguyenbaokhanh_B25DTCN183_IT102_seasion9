#include <stdio.h>
int main() {
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    int sum = 0;
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    float average = (float)sum / n;
    printf("\nGia tri trung binh cua cac phan tu la: %.2f\n", average);
    return 0;
}

