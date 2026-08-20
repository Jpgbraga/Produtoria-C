#include <stdio.h>

#include <stdio.h>

int main() {
    int n;
    long long produto = 1; // 'long long' para suportar números maiores

    printf("Digite ate qual numero voce quer o produtorio (ex: 5): ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        produto *= i;
    }

    printf("O resultado do produtorio de 1 a %d e: %lld\n", n, produto);
    return 0;
}
