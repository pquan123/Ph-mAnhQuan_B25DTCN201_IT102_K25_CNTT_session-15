#include <stdio.h>

int xuathien(int arr[], int n) {
    int maxcount = 0, value = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxcount) {
            maxcount = count;
            value = arr[i];
        }
    }

    return value;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap vao phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int ketqua = xuathien(arr, n);
    printf("Phan tu xuat hien nhieu nhat la: %d\n", ketqua);

    return 0;
}

