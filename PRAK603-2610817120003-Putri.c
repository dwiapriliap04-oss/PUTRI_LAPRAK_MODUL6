#include <stdio.h>

int main() {
    int n1, n2;
    int baris1[100], baris2[100];

    if (scanf("%d %d", &n1, &n2) != 2) return 0;

    if (n1 != n2) {
        printf("Jumlah tidak sama\n");
    } else {
        for (int i = 0; i < n1; i++) {
            scanf("%d", &baris1[i]);
        }
        for (int i = 0; i < n2; i++) {
            scanf("%d", &baris2[i]);
        }
        for (int i = 0; i < n1; i++) {
            printf("%d%c", baris1[i] * baris2[i], (i == n1 - 1) ? '\n' : ' ');
        }
    }

    return 0;
}