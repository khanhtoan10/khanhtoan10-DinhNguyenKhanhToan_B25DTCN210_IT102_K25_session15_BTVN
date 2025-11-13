#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int temp[size];
    int newSize = 0;

    for (int i = 0; i < size; i++) {
        int daTonTai = 0;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == temp[j]) {
                daTonTai = 1;
                break;
            }
        }
        if (!daTonTai) {
            temp[newSize] = arr[i];
            newSize++;
        }
    }

    for (int i = 0; i < newSize; i++) {
        arr[i] = temp[i];
    }

    return newSize;
}

int main() {
    int arr[] = {3, 5, 2, 3, 5, 7, 2, 8};
    int size = sizeof(arr) / sizeof(arr[0]);

    int newSize = removeDuplicates(arr, size);

    printf("Mang sau khi loai bo trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

