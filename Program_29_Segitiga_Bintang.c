#include <stdio.h>

int main() {
    int n, pilihan;

    printf("Pilih pola:\n");
    printf("  [1] Segitiga biasa\n");
    printf("  [2] Segitiga terbalik\n");
    printf("  [3] Keduanya\n");
    printf("Pilihan: ");
    scanf("%d", &pilihan);
    printf("Masukkan tinggi segitiga: ");
    scanf("%d", &n);


    if (pilihan == 1 || pilihan == 3) {
        printf("Segitiga biasa:\n");
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) printf("*");
        }
    }

    if (pilihan == 2 || pilihan == 3) {
        if (pilihan == 3) printf("Segitiga terbalik:\n");
        for (int i = n; i >= 1; i--) {
            for (int j = 1; j <= i; j++) printf("*");
        }
    }

    return 0;
}
