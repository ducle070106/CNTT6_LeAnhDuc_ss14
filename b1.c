#include <stdio.h>

int tinhTong(int a, int b) {
    int ketQua = a + b;
    return ketQua;
}
int main() {
    int so1 = 5;
    int so2 = 10;
    int tong = tinhTong(so1, so2);
    printf("Tong cua %d va %d la: %d\n", so1, so2, tong);
    return 0;
}