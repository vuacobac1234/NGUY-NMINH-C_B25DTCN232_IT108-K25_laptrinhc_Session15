#include <stdio.h>
int removeDuplicates(int arr[], int size) {
    if (size == 0) return 0;
    int newSize = 0;
    for (int i = 0; i < size; i++) {
        int duplicate = 0;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }
    return newSize;
}
int main() {
    int arr[100], n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    n = removeDuplicates(arr, n);
    printf("Mang sau khi loai trung: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
