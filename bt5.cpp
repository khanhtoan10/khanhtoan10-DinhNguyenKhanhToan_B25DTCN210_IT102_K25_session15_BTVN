#include <stdio.h>

void element (int a[], int n, int *phanTu, int *soLan) {
    int maxDem = 0;
    int value = a[0];

    for (int i = 0; i < n; i++) {
        int dem = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                dem++;
            }
        }
        if (dem > maxDem) {
            maxDem = dem;
            value = a[i];
        }
    }

    *phanTu = value;
    *soLan = maxDem;
}

int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int phanTu, soLan;
    element (a, n, &phanTu, &soLan);
    printf("Phan tu xuat hien nhieu nhat la %d (%d lan)\n", phanTu, soLan);

    return 0;
}

