#include <stdio.h>
int findLeastFrequent(int arr[], int size) {
    int minCount = size + 1;
    int leastElement = arr[0];
    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count < minCount) {
            minCount = count;
            leastElement = arr[i];
        }
    }
    return leastElement;
}
int main() {
    int arr[100], n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int result = findLeastFrequent(arr, n);
    printf("Phan tu xuat hien it nhat trong mang la: %d\n", result);
    return 0;
}
