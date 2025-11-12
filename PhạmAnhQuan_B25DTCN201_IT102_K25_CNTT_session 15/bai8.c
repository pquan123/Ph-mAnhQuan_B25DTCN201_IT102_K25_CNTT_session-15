#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; ) {
            if (arr[i] == arr[j]) {
                for (int k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
            } else {
                j++; 
            }
        }
    }
    return size; 
}

int main() {
    int arr[] = {1, 3, 2, 3, 4, 1, 5, 2};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");

    size = removeDuplicates(arr, size);

    printf("Mang sau khi loai bo trung lap: ");
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("Kich thuoc moi: %d\n", size);

    return 0;
}

