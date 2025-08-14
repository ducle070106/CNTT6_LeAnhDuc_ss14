#include <stdio.h>

int tim_so_lon_nhat(int mang[], int kich_thuoc) {
    int max = mang[0];
    for (int i = 1; i < kich_thuoc; i++) {
        if (mang[i] > max) {
            max = mang[i];
        }
    }
    return max;
}
int main() {
    int so_nguyen[] = {10, 5, 22, 18, 35, 7};
    int kich_thuoc = sizeof(so_nguyen) / sizeof(so_nguyen[0]);
    int ket_qua = tim_so_lon_nhat(so_nguyen, kich_thuoc);
    printf("So lon nhat trong mang la: %d\n", ket_qua);
    return 0;
}