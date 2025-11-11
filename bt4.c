#include<stdio.h>
#include<math.h>
#include<limits.h>
int tinhTongMang(int arr[], int n);
int main() {
    int n;
    int arr[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int tong = tinhTongMang(arr, n);
    printf("Tong tat ca cac phan tu trong mang la: %d\n", tong);

    return 0;
}
int tinhTongMang(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += arr[i];
    }
    return tong;
}

