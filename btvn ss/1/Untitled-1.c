#include <stdio.h>
#include <stdlib.h>
int tinhHieu(int a, int b) {
    return abs(a - b);
}
int tinhTich(int a, int b) {
    return a * b;
}
int main() {
    int x, y;
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &y);
    printf("Chenh lech giua %d va %d la: %d\n", x, y, tinhHieu(x, y));
    printf("Tich cua %d va %d la: %d\n", x, y, tinhTich(x, y));
    return 0;
}