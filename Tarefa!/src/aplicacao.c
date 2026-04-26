#include <stdio.h>
#include <stdlib.h>

void get_tamanho(char arquivo[100], int *i, int *j) {
    FILE *texto = fopen(arquivo, "r");
    char retexto[100];

    int k;
    
    fscanf(texto, " %[^\n]", retexto);
    for (k = 0; retexto[k] != '\0'; k++) {}
    *j = k;
    for(k = 1; getc(texto) != -1; k++) {
        fscanf(texto, "%*s");
    }
    *i = k;
    printf("%d x %d", *i, *j);
    
}

void print_matriz(int i, int j, int matriz[i][j]) {
    for (int m = 0; m < i; m++) {
        for (int n = 0; n < j; n++) {
            printf("%d", matriz[m][n]);
        }
        printf("\n");
    }
}

int main(){
    char arquivo[100];
    int i, j;

    printf("Informe o endereço do arquivo: \n");
    scanf(" %100[^\n]", &arquivo);

    get_tamanho(arquivo, &i, &j);

    FILE *texto = fopen(arquivo, "r");
    int matriz[i][j];

    for (int m = 0; m < i; m++) {
        char leitura[j+1];

        fscanf(texto, " %[^\n]", leitura);

        for (int n = 0; n < j; n++) {
            matriz[m][n] = leitura[n] - 48;
        }

    }

    print_matriz(i,j,matriz);

    //percorrer a matriz em busca de 1 -> quando encontrar localizar 1 próximos

    return 0;
}