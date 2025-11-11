#include<stdio.h>
#include<math.h>
#include<limits.h>
int tinhTongChuSo(int n);
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tong = tinhTongChuSo(n);
    printf("Tong cac chu so cua %d la: %d\n", n, tong);

    return 0;
}
int tinhTongChuSo(int n) {
    int tong = 0;
    if (n < 0) n = -n; 
    while (n != 0) {
        tong += n % 10; 
        n /= 10;         
    }
    return tong;
}

