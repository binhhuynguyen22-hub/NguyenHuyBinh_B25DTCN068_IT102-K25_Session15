#include<stdio.h>
#include<math.h>
#include<limits.h>
int daoNguocSo(int n);
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int ketqua = daoNguocSo(n);
    printf("So dao nguoc cua %d la: %d\n", n, ketqua);

    return 0;
}
int daoNguocSo(int n) {
    int soDao = 0;
    int dau = 1;
    if (n < 0) {
        dau = -1;
        n = -n;
    }
    while (n != 0) {
        soDao = soDao * 10 + n % 10;
        n /= 10;
    }
    return soDao * dau;
}

