#include <stdio.h>
#include <stdlib.h>

int reverse(int n) {
    int soDao = 0;
    int dau = (n < 0) ? -1 : 1;
    n = abs(n);

    while (n > 0) {
        soDao = soDao * 10 + n % 10;
        n /= 10;
    }

    return soDao * dau;
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    int ketQua = reverse(so);
    printf("So dao nguoc la: %d\n", ketQua);

    return 0;
}

