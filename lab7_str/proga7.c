#include <stdio.h>
#include <string.h>
int main() {

    char text[200];
    char words[10][20];

    
    printf("Введите строку: ");
    fgets(text, sizeof(text),stdin);
    size_t len = strlen(text);
    if(len > 0 && text[len-1] == '\n'){
        text[len-1] = '\0';
    }


    int i = 0; // индекс строки
    int j = 0; // индекс символа внутри слова
    int k = 0; // кол-во слов

    while (text[i] != '\0') {
        if (text[i] != ' ') {
            words[k][j] = text[i];
            j++;
        }
        else {
            if (j > 0) {
                words[k][j] = '\0';
                k++;
                j = 0;
            }
        }
        i++;
    }
    // ластим 
    if (j > 0) {
        words[k][j] = '\0';
        k++;
    }

    printf("Количество слов: %d \n", k);

    for (int i = k - 1; i >= 0; i--) {
        printf("%s ", words[i]);
    }

    printf("\n");

    return 0;
}