/*
 * Program  : Modus Nilai Ujian
 * Nama     : Raka
 * NIM      : 12046126025
 */
#include <stdio.h>

int main() {
    int nilai, i;
    int frekuensi[101] = {0};
    int terbanyak = 0;

    printf("Masukkan 20 nilai (0-100):\n");
    for (i = 0; i < 20; i++) {
        printf("Nilai ke-%d: ", i + 1);
        if (scanf("%d", &nilai) != 1) return 0;
        if (nilai < 0 || nilai > 100) {
            printf("Harus 0-100, ulangi.\n");
            i--;
        } else {
            frekuensi[nilai]++;
        }
    }

    printf("\n=== FREKUENSI ===\n");
    for (i = 0; i <= 100; i++) {
        if (frekuensi[i] > 0) {
            printf("Nilai %d muncul %d kali\n", i, frekuensi[i]);
            if (frekuensi[i] > terbanyak) terbanyak = frekuensi[i];
        }
    }

    printf("\nModus: ");
    for (i = 0; i <= 100; i++) {
        if (frekuensi[i] == terbanyak) printf("%d ", i);
    }
    printf("(muncul %d kali)\n", terbanyak);
    return 0;
}