#include <stdio.h>

long long giai_thua(int n) {
    if (n == 0) {
        return 1;
    }
    if (n < 0) {
        printf("Loi: Khong the tinh giai thua cua so am!\n");
        return -1;
    }
    long long ket_qua = 1;
    for (int i = 1; i <= n; i++) {
        ket_qua *= i;
    }
    return ket_qua;
}
int main() {
    int so_can_tinh = 5;
    long long ket_qua_giai_thua = giai_thua(so_can_tinh);
    if (ket_qua_giai_thua != -1) {
        printf("Giai thua cua %d la: %lld\n", so_can_tinh, ket_qua_giai_thua);
    }
    return 0;
}
