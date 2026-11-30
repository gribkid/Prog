// Функция сортировки массива по возрастанию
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