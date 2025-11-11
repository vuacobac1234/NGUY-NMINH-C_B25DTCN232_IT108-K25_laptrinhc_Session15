#include <stdio.h>
void timPhanTuXuatHienNhieuNhat(int arr[], int n, int *giaTri, int *soLan) {
    int maxCount = 0;
    int maxValue = arr[0];
    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            maxValue = arr[i];
        }
    }
    *giaTri = maxValue;
    *soLan = maxCount;
}
int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    int giaTri, soLan;
    timPhanTuXuatHienNhieuNhat(arr, n, &giaTri, &soLan);
    printf("Phan tu xuat hien nhieu nhat la: %d\n", giaTri);
    printf("So lan xuat hien: %d\n", soLan);
    return 0;
}