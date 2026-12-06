#include <stdio.h>

void sortArr(int *arr, int n){
    int k = 0;
    for(int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (arr[i] > arr[j]){
                k = arr[j];
                arr[j] = arr[i];
                arr[i] = k;
            }
        }
    }
} 

int main() {
    int a[] = {4, 2};
    int n = sizeof(a) / sizeof(a[0]);

    sortArr(a, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}