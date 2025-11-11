#include <stdio.h>
int daoNguocSo(int n) {
    int dao = 0;
    while (n != 0) {
        dao = dao * 10 + n % 10;
        n /= 10;
    }
    return dao;
}
int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);
    printf("So dao nguoc cua %d la: %d\n", so, daoNguocSo(so));
    return 0;
}