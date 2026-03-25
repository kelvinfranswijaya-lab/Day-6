#include <stdio.h>

int main() {
    int n, count = 0;

    printf("Masukkan nilai N: ");
    scanf("%d", &n);

    printf("Bilangan genap dari 1 sampai %d:\n  ", n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
            count++;
        }
    }

    printf("Total bilangan genap: %d\n", count);
    return 0;
}
