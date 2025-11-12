#include <stdio.h>

int findLeastFrequent(int arr[], int size) {
    int minCount = size + 1; 
    int result = arr[0];   

    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }

    return result;
}

int main() {
    int arr[] = {4, 1, 2, 2, 3, 4, 4, 5, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    int leastFrequent = findLeastFrequent(arr, size);

    printf("Phan tu xuat hien it nhat la: %d\n", leastFrequent);

    return 0;
}

