#include <stdio.h>

void in_mang(int arr[], int kich_thuoc) {
    printf("Cac phan tu trong mang la: ");
    for (int i = 0; i < kich_thuoc; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int mang_cua_toi[] = {10, 20, 30, 40, 50};
    int kich_thuoc = sizeof(mang_cua_toi) / sizeof(mang_cua_toi[0]);
    in_mang(mang_cua_toi, kich_thuoc);
    return 0;
}