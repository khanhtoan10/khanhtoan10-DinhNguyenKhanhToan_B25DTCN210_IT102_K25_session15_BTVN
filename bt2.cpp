#include <stdio.h>
#include <stdlib.h>

int 
total(int n) {
    n = abs(n);
    int tong = 0;
    while (n > 0) {
        tong += n % 10;
        n /= 10;
    }
    return tong;
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    int ketQua = total(so);
    printf("Tong cac chu so la: %d\n", ketQua);

    return 0;
}

