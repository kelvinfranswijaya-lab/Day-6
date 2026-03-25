#include <stdio.h>

int main() {
    int n, asli, b = 0;

    printf("Masukkan bilangan bulat: ");
    scanf("%d", &n);

    asli = n;
    while (n != 0) {
        b = b * 10 + n % 10;
        n /= 10;
    }

    printf("Angka asli   : %d\n", asli);
    printf("Angka terbalik: %d\n", b);

    if (asli == b)
        printf("Catatan: Angka ini juga merupakan Palindrome!\n");

    return 0;
}
