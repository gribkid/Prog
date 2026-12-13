#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//====================| Очистка матрицы |====================

void freeArr(int **arr, int rows) {
    if (arr == NULL) return;
    for (int i = 0; i < rows; i++) {
        free(arr[i]);
    }
    free(arr);
}

//====================| Cоздание матрицы |====================

int **createArr(int rows, int cols ) {
    int **arr = malloc(rows * sizeof(int*));
    if (arr == NULL){
        printf("Ошибка: не удалось выделить память\n");
        return NULL;
    }
    for (int i = 0; i < rows; i++){
        arr[i] = malloc(cols * sizeof(int));
        if (arr[i] == NULL){
            printf("Ошибка: не удалось выделить память\n");
            for(int j = 0; j < i; j++){
                free(arr[j]);
            }
            free(arr);
            return NULL;
        }
    }
    return arr;
}

//====================| Заполнение матрицы |====================

void scanfArr(int **arr, int rows, int cols){
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            // scanf("%d",&arr[i][j]);
            arr[i][j] = rand() % 400 - 50;
        }
    }
    printf("\n");

} 

//====================| Вывод матрицы |====================

void printArr(int **arr, int rows, int cols){
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            printf("%d ", *(*(arr + i)+j));
        }
        printf("\n");
    }

} 

//====================| Матрица в символы |====================

void printAscii(int **arr, int rows, int cols){
    printf("\nМатрица в символах:\n");
    char ascStr[]= ".:-=+*#%@";
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++) {
            int value = arr[i][j];

            if (value < 0) {
                value = 0;
            } else if (value > 255) {
                value = 255;
            }
            
            int idx = (value * 8) / 255;
            printf("%c ", ascStr[idx]);
        }
    printf("\n");
    }
}
//====================| Свертка 3X3 N1 |====================

void convolution1(int **arr, int **result, int rows, int cols) {

    int x = -1, y = -1; 
    while (x < rows - 1) {
        int sum = 0;
        int count = 0;

        for (int i = 0 + x; i < 3 + x; i++) {
            for (int j = 0 + y; j < 3 + y; j++) {
                if (i >= 0 && i < rows && j >= 0 && j < cols) {
                    sum += arr[i][j];
                    count++;
                }
            }
        }
        result[x + 1][y + 1] = sum / count;
        y++;
        if (y == cols - 1) {
            y = -1;
            x++;
        }
    }
}

//====================| Свертка 3X3 N2 |====================

void convolution2(int **arr, int **result, int **temp, int rows, int cols){

    //-*-*-*-*-*-*-*-| 1 проход |-*-*-*-*-*-*-*-

    int x = 0, y = -1;
    while (x < rows){
        int sum = 0;
        int count = 0;
            for (int i = 0 + y; i < 3 + y; i++){
                if(i>=0  && i < cols){
                    sum += arr[x][i];
                    count++;
                }
            }
        temp[x][y+1] = sum/count;
        y++;
        if (y == cols - 1){
            y = -1;
            x++;
        }
    }

    //-*-*-*-*-*-*-*-| 2 проход |-*-*-*-*-*-*-*-

    x = -1, y = 0;
    while (y < cols){
        int sum = 0;
        int count = 0;
            for (int i = 0 + x; i < 3 + x; i++){
                if(i>=0  && i < rows){
                    sum += temp[i][y];
                    count++;
                }
            }
        result[x+1][y] = sum/count;
        x++;
        if (x == rows - 1){
            x = -1;
            y++;
        }
    }
}

//====================| Время для матриц  |====================

void timeArr() {
    int size[] = {128, 256, 512};

    printf("\nразмер  |   свертка N1  | свертка N2\n");
    printf("--------|---------------|-----------------\n");

    for (int i = 0; i < 3; i++) {
        int n = size[i];
        int **arr = createArr(n, n);
        int **temp = createArr(n, n);
        int **result = createArr(n, n);
        scanfArr(arr, n, n);

        double t1_start = clock();
        convolution1(arr, result, n, n);
        double t1_stop = (clock() - t1_start) / CLOCKS_PER_SEC;

        double t2_start = clock();
        convolution2(arr, result, temp, n, n);
        double t2_stop = (clock() - t2_start) / CLOCKS_PER_SEC;

        printf("%dx%d | %.8f    | %.8f\n", n, n, t1_stop, t2_stop);

        freeArr(arr, n);
        freeArr(temp, n);
        freeArr(result, n);
    }
}
//====================| MAIN |====================

int main(int argc, char *argv[]) {
    srand(time(NULL));

    if (argc != 3){
        printf("Укажите кол-во строк и столбцов\n");
        return 1;
    }

    int rows = atoi(argv[1]);
    int cols = atoi(argv[2]);

    if (rows < 3 || cols < 3){
        printf("Укажите положительные значения или матрицу размером больше (от 3х3) \n");
        return 1;
    }

    int **ASCII_ARR = createArr(rows,cols);
    int **RESULT = createArr(rows,cols);
    int **TEMP = createArr(rows,cols);

    if (ASCII_ARR == NULL || RESULT == NULL || TEMP == NULL) {
        freeArr(ASCII_ARR, rows);
        freeArr(TEMP, rows);
        freeArr(RESULT, rows);
        return 1;
    }

    scanfArr(ASCII_ARR, rows, cols);

    printf("-*-*-| ДО СВЁРТКИ |-*-*-\n");
    printAscii(ASCII_ARR, rows, cols);

    convolution1(ASCII_ARR, RESULT, rows, cols);
    printf("\n-*-*-| ПОСЛЕ СВЁРТКИ N1 |-*-*-\n");
    printAscii(RESULT, rows, cols);
    
    convolution2(ASCII_ARR, RESULT, TEMP, rows, cols);
    printf("\n-*-*-| ПОСЛЕ СВЁРТКИ N2 |-*-*-\n");
    printAscii(RESULT, rows, cols);

    freeArr(ASCII_ARR, rows);
    freeArr(RESULT, rows);
    freeArr(TEMP, rows);

    timeArr();

    return 0;
}
