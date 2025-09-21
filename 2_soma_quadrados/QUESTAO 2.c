#include <stdio.h>

int main() {
    int N, i;
    int soma = 0;

    // Vai pedir ao usuário o valor que vai para a variável N
    printf("Digite um numero inteiro positivo N: ");
    scanf("%d", &N);

    // Com esse loop eu vou calcular a soma dos quadrados
    for(i = 1; i <= N; i++) {
        soma += i * i;  // soma = soma + i²
    }

    // Aqui mostrará o resultado final
    printf("A soma dos quadrados dos primeiros %d numeros e: %d\n", N, soma);

    return 0;
}
