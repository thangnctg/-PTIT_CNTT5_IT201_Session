
#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            dem++;
        }
    }
    return dem;
}

int main() {
    int arr[] = {1, 2, 4, 5, 6, 7, 7, 2, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int ketQua = countValue(arr, n, x);
    printf("So lan xuat hien cua %d la: %d\n", x, ketQua);

    return 0;
}

