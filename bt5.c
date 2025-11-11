#include<stdio.h>
#include<math.h>
#include<limits.h>
int inputTotalElement(int max);
void inputArray(int arr[], int n);
void displayArray(int arr[], int n);
void maxDisplayOfElement(int arr[], int n);

int main() {
    const int max = 100;
    int arr[max];
    int n;

    n = inputTotalElement(max);
    inputArray(arr, n);
    displayArray(arr, n);
    maxDisplayOfElement(arr, n);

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
    printf("\nMang ban dau:\n");
    for (int i = 0; i < n; i++) {
        printf("%d  ", arr[i]);
    }
    printf("\n");
}

void maxDisplayOfElement(int arr[], int n) {
    int maxDisplay = 0, count;

    for (int i = 0; i < n; i++) {
        count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > maxDisplay) {
            maxDisplay = count;
        }
    }

    printf("\nCac phan tu xuat hien nhieu nhat (%d lan) trong mang la:\n", maxDisplay);
    for (int i = 0; i < n; i++) {
        count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count == maxDisplay) {
            int trungLap = 0;
            for (int k = 0; k < i; k++) {
                if (arr[k] == arr[i]) {
                    trungLap = 1;
                    break;
                }
            }
            if (trungLap == 0) {
                printf("%d  ", arr[i]);
            }
        }
    }
    printf("\n");
}

