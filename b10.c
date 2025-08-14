#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100
void nhapMang(int arr[], int *n) {
    printf("Nhap so phan tu (<= 100): ");
    scanf("%d", n);
    if (*n > MAX_SIZE || *n < 0) {
        printf("So phan tu khong hop le!\n");
        *n = 0;
        return;
    }
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}
void inMang(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Mang hien tai:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
}
bool themPhanTu(int arr[], int *n, int viTri, int giaTri) {
    if (*n >= MAX_SIZE || viTri < 0 || viTri > *n) {
        printf("Khong the them phan tu!\n");
        return false;
    }
    for (int i = *n; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[viTri] = giaTri;
    (*n)++;
    printf("Da them phan tu thanh cong.\n");
    return true;
}
bool suaPhanTu(int arr[], int n, int viTri, int giaTri) {
    if (viTri < 0 || viTri >= n) {
        printf("Vi tri khong hop le!\n");
        return false;
    }
    arr[viTri] = giaTri;
    printf("Da sua phan tu thanh cong.\n");
    return true;
}
bool xoaPhanTu(int arr[], int *n, int viTri) {
    if (viTri < 0 || viTri >= *n || *n == 0) {
        printf("Vi tri khong hop le hoac mang rong!\n");
        return false;
    }
    for (int i = viTri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Da xoa phan tu thanh cong.\n");
    return true;
}
void sapXepGiamDan(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep giam dan.\n");
}
void sapXepTangDan(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep tang dan.\n");
}
int timTuyenTinh(int arr[], int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == giaTri) {
            return i;
        }
    }
    return -1;
}
int timNhiPhan(int arr[], int n, int giaTri) {
    int left = 0;
    int right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == giaTri) {
            return mid;
        }
        if (arr[mid] < giaTri) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}
int main() {
    int arr[MAX_SIZE];
    int n = 0;
    int choice, viTri, giaTri;

    do {
        printf("\n------------- MENU -------------\n");
        printf("1. Nhap so phan tu va gia tri cac phan tu\n");
        printf("2. In ra gia tri cac phan tu dang quan ly\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu tu nhap vao\n");
        printf("8. Thoat\n");
        printf("--------------------------------\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3:
                printf("Nhap vi tri muon them: ");
                scanf("%d", &viTri);
                printf("Nhap gia tri muon them: ");
                scanf("%d", &giaTri);
                themPhanTu(arr, &n, viTri, giaTri);
                break;
            case 4:
                printf("Nhap vi tri muon sua: ");
                scanf("%d", &viTri);
                printf("Nhap gia tri moi: ");
                scanf("%d", &giaTri);
                suaPhanTu(arr, n, viTri, giaTri);
                break;
            case 5:
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &viTri);
                xoaPhanTu(arr, &n, viTri);
                break;
            case 6:
                int subChoice;
                printf("Chon cach sap xep:\n");
                printf("a. Tang dan\n");
                printf("b. Giam dan\n");
                printf("Nhap lua chon (a/b): ");
                getchar(); // Xoa bo dem ban phim
                subChoice = getchar();
                if (subChoice == 'a' || subChoice == 'A') {
                    sapXepTangDan(arr, n);
                } else if (subChoice == 'b' || subChoice == 'B') {
                    sapXepGiamDan(arr, n);
                } else {
                    printf("Lua chon khong hop le.\n");
                }
                break;
            case 7:
                int subChoice2;
                printf("Chon cach tim kiem:\n");
                printf("a. Tim kiem tuyen tinh\n");
                printf("b. Tim kiem nhi phan\n");
                printf("Nhap lua chon (a/b): ");
                getchar();
                subChoice2 = getchar();
                printf("Nhap gia tri can tim: ");
                scanf("%d", &giaTri);

                if (subChoice2 == 'a' || subChoice2 == 'A') {
                    int viTriTimThay = timTuyenTinh(arr, n, giaTri);
                    if (viTriTimThay != -1) {
                        printf("Tim thay %d tai vi tri %d.\n", giaTri, viTriTimThay);
                    } else {
                        printf("Khong tim thay %d trong mang.\n", giaTri);
                    }
                } else if (subChoice2 == 'b' || subChoice2 == 'B') {
                    sapXepTangDan(arr, n);
                    int viTriTimThay = timNhiPhan(arr, n, giaTri);
                    if (viTriTimThay != -1) {
                        printf("Tim thay %d tai vi tri %d (sau khi da sap xep).\n", giaTri, viTriTimThay);
                    } else {
                        printf("Khong tim thay %d trong mang.\n", giaTri);
                    }
                } else {
                    printf("Lua chon khong hop le.\n");
                }
                break;
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }
    } while (choice != 8);

    return 0;
}
