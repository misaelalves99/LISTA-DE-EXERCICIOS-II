#include <stdio.h>

int main() {
    int numeroSecreto = 27;
    int palpite;

    printf("Jogo de adivinhacao! Tente adivinhar o numero secreto entre 1 e 50.\n");

    do {
        printf("Digite seu palpite: ");
        scanf("%d", &palpite);

        if(palpite < numeroSecreto) {
            printf("O numero secreto e maior!\n");
        } else if(palpite > numeroSecreto) {
            printf("O numero secreto e menor!\n");
        } else {
            printf("Parabens! Voce acertou o numero secreto: %d\n", numeroSecreto);
        }

    } while(palpite != numeroSecreto);

    return 0;
}
