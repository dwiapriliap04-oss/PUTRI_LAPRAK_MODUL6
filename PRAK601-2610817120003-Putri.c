#include <stdio.h>

int main() {
    int baris, kolom;
    int angka;

    if (scanf("%d %d", &baris, &kolom) != 2) return 0;

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            scanf("%d", &angka);
            printf("%d%c", angka, (j == kolom - 1) ? '\n' : ' ');
        }
    }

    return 0;
}