#include <stdio.h>
#include <string.h>

int main() {
    char kode[1001], pesan[1001], hasil[1001];
    int bintang = 0, pagar = 0;

    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    // hapus karakter newline di akhir baris
    kode[strcspn(kode, "\r\n")] = '\0';
    pesan[strcspn(pesan, "\r\n")] = '\0';

    int n = strlen(kode);
    int m = strlen(pesan);

    if (n != m) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (kode[i] == pesan[i]) {
            hasil[i] = '*';
            bintang++;
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[n] = '\0';

    printf("%s\n", hasil);
    printf("*=%d\n", bintang);
    printf("#=%d\n", pagar);

    if (bintang >= pagar) {
        printf("Pesan Asli\n");
    } else {
        printf("Pesan Palsu\n");
    }

    return 0;
}