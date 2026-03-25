#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Masukkan nilai N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        sum += i;

    printf("Penjumlahan 1 + 2 + ... + %d\n", n);
    printf("Rumus Gauss  : N*(N+1)/2 = %d*%d/2\n", n, n + 1);
    printf("Hasil total  : %d\n", sum);
    return 0;
}
