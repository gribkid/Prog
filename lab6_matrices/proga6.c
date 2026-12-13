#include <stdio.h>

//функиця для подчета определителя , чтоб не прописывать его для каждой новой матрицы с измененным столбцом  
int opr(int N, int B[N][N]) { 
    if (N == 1) {
        return B[0][0];
    }
    if(N == 2){
        return B[0][0]*B[1][1]-B[0][1]*B[1][0];
    }
    int r_opr = 0;

    for (int k = 0; k < N; k++) {

        int minor[N-1][N-1];
        int str = 0;

        // cоздаём минр
        for (int i = 1; i < N; i++) {
            int stolb = 0;

            for (int j = 0; j < N; j++) {

                if (j == k) {
                    continue;
                }

                minor[str][stolb] = B[i][j];
                stolb++;
            }

            str++;
        }

        // определитель минора
        int minor_opr = opr(N - 1, minor);

        // знак
        if (k % 2 == 0) {
            r_opr += B[0][k] * minor_opr;
        } else {
            r_opr -= B[0][k] * minor_opr;
        }
    }

    return r_opr;
}

int main() {

//запрос на размер матрицы 
    int N = 0;
    printf("Введите размер матрицы: ");
    scanf("%d",&N);
    printf("Размер матрицы %d x %d\n",N, N);

    int A[N][N];
    int B[N][N];
    int y[N];

// заполнение матрицы нужного размера 
    printf("Заполните элементы матрицы:\n");
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            scanf("%d",&A[i][j]);
        }
    }

// свободные члены матрицы
    printf("Введите свободные члены матрицы: ");
    for(int i = 0; i < N; i++){
        scanf("%d",&y[i]);
    }


    //осн определитель
    int delta = opr(N, A);
    if (delta == 0) {
        printf("Решений нет\n");
        return 0;
    }
    double x[N]; // массив для значений

    for (int k = 0; k < N; k++) {

        //  A в B чтоб не портить
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                B[i][j] = A[i][j];
            }
        }

        // столбец B на свободные члены y
        for (int i = 0; i < N; i++) {
            B[i][k] = y[i];
        }

        // определитель полученной матрицы
        int delta_k = opr(N, B);

        // значение по формуле Крамера
        x[k] = (double)delta_k / delta;
    }

    // найденные значения
    printf("\nРешение:\n ");

    for (int i = 0; i < N; i++) {
        printf("%.2f\n",x[i]);
}
    return 0;
}

