#include <stdio.h> 

int main() {
    // Definindo constantes para o número de casas a serem movidas por cada peça
    const int casas_torre = 5;    // Torre move 5 casas para a direita
    const int casas_bispo = 5;    // Bispo move 5 casas na diagonal para cima e direita
    const int casas_rainha = 8;   // Rainha move 8 casas para a esquerda
    const int cima_cavalo = 2;    // Cavalo move 2 casas para cima
    const int direita_cavalo = 1; // Cavalo move 1 casa para a direita

    // Simulação do movimento da Torre
    printf("Movimento da Torre:\n");
    for (int i = 0; i < casas_torre; i++) {
        printf("Direita\n");
    }


    // Simulação adicional do Bispo com loops aninhados
    printf("\nMovimento do Bispo (loops aninhados):\n");
    for (int vertical = 0; vertical < casas_bispo; vertical++) {
        for (int horizontal = 0; horizontal < 1; horizontal++) {
            printf("Cima, Direita\n");
        }
    }

    // Simulação do movimento da Rainha
    printf("\nMovimento da Rainha:\n");
    for (int i = 0; i < casas_rainha; i++) {
        printf("Esquerda\n");
    }

    // Simulação do movimento do Cavalo com loops aninhados
    printf("\nMovimento do Cavalo:\n");
    for (int sequencia = 0; sequencia < 1; sequencia++) {
            int contador_cima = 0;
            while (contador_cima < cima_cavalo) {
                printf("Cima\n");
                contador_cima++;
                if (contador_cima < cima_cavalo) {
                    continue;
                }
            }
            int contador_direita = 0;
            while (contador_direita < direita_cavalo) {
                printf("Direita\n");
                contador_direita++;
                break;
            }
    }

    return 0;
}


