#include <stdio.h>

float average(int *arr, int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += *(arr + i);
    }
    return (float)tong / n;
}

int main() {
    int mang[] = {4, 8, 6, 10, 2};
    int n = sizeof(mang) / sizeof(mang[0]);

    float tb = average(mang, n);
    printf("Gia tri trung binh: %.2f\n", tb);

    return 0;
}
