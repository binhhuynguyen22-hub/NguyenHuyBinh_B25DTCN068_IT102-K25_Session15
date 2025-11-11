#include<stdio.h>
#include<math.h>
#include<limits.h>
int inputTotalElement(int max);
void inputArray(int arr[], int n);
void displayArray(int arr[], int n);
void bubbleSortAscending(int arr[], int n);

int main() {
    const int max = 100;
    int arr[max];
    int n;

    n = inputTotalElement(max);
    inputArray(arr, n);

    printf("\nMang truoc khi sap xep:\n");
    displayArray(arr, n);

    bubbleSortAscending(arr, n);

    printf("\nMang sau khi sap xep tang dan:\n");
    displayArray(arr, n);

    return 0;
}

int inputTotalElement(int max) {
    int n;
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
        if (n < 1 || n > max) {
            printf("Nhap lai n\n");
        }
    } while (n < 1 || n > max);
    return n;
}

void inputArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void displayArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d  ", arr[i]);
    }
    printf("\n");
}

void bubbleSortAscending(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

