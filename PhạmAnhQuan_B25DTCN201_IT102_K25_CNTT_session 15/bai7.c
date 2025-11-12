#include <stdio.h>

int binarySearch(int arr[], int n, int y) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == y)
            return mid;
        else if (arr[mid] < y)
            left = mid + 1; 
        else
            right = mid - 1; 
    }
    return -1; 
}

int main() {
    int arr[100], n, y;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap mang da sap xep tang dan:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Nhap gia tri can tim: ");
    scanf("%d", &y);

    int result = binarySearch(arr, n, y);
    if (result != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d.\n", y, result);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", y);

    return 0;
}

