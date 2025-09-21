#include <stdio.h>

int main() {
    int dado, soma = 0;

    printf("Vamos jogar dados! Digite os valores obtidos.\n");

    // Nesse bloco, enquanto a soma for menor que 20, continuará pedindo valores
    while(soma < 20) {
        printf("Digite o valor do dado (1 a 6): ");
        scanf("%d", &dado);

        // Aqui vai adicionar o valor à soma total
        soma += dado;

        printf("Soma atual: %d\n", soma);
    }

    printf("Parabens! A soma alcancou %d e voce terminou o jogo.\n", soma);

    return 0;
}
