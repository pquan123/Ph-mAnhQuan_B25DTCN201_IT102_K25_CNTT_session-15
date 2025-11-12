#include <stdio.h>
int tinhtong(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int arr[100], n;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int tong = tinhtong(arr, n);
    printf("Tong cac phan tu trong mang la: %d\n", tong);

    return 0;
}

