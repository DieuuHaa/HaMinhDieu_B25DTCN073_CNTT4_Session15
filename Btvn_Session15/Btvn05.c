#include <stdio.h>
int maxCount(int arr[], int n) {
    int maxCount = 0;
    int maxValue = arr[0];
    int i,j;
    for (i = 0; i < n; i++) {
        int count = 1; 
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            maxValue = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d (xuat hien %d lan)\n", maxValue, maxCount);
    return maxValue;
}

int main() {
    int n,i;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    maxCount(arr, n);
    return 0;
}

