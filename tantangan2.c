/*
 * Program  : Transpose Matriks 3x3
 * Nama     : Raka
 * NIM      : 12046126025
 */
#include <stdio.h>

int main() {
    int m[3][3];
    int i, j, jumlah = 0;

    printf("Masukkan matriks 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Elemen [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
            jumlah += m[i][j];
        }
    }

    printf("\nMatriks asli:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) printf("%4d", m[i][j]);
        printf("\n");
    }

    printf("\nMatriks transpose:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) printf("%4d", m[j][i]);
        printf("\n");
    }

    printf("\nJumlah seluruh elemen: %d\n", jumlah);
    return 0;
}