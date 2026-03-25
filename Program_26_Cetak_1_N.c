#include <stdio.h>

int main() {
    int n;

    printf("Masukkan nilai N: ");
    scanf("%d", &n);

    printf("Bilangan dari 1 sampai %d:\n  ", n);
    for (int i = 1; i <= n; i++) {
        printf("%d", i);
        if (i < n) printf(", ");
    }

    printf("Total bilangan dicetak: %d\n", n);
    return 0;
}
