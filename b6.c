#include <stdio.h>
#include <stdbool.h>

bool isPerfectNumber(int n) {
    if (n <= 0) {
        return false;
    }
    int sum_of_divisors = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            sum_of_divisors += i;
        }
    }
    if (sum_of_divisors == n) {
        return true;
    } else {
        return false;
    }
}
int main() {
    int num1, num2;
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &num1);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &num2);
    if (isPerfectNumber(num1)) {
        printf("%d la so hoan hao.\n", num1);
    } else {
        printf("%d khong phai la so hoan hao.\n", num1);
    }
    if (isPerfectNumber(num2)) {
        printf("%d la so hoan hao.\n", num2);
    } else {
        printf("%d khong phai la so hoan hao.\n", num2);
    }
    return 0;
}