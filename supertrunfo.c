#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Carta {
    char nome[20];
    int forca;
    int velocidade;
};

int main() {
    srand(time(NULL));

    struct Carta baralho[4] = {
        {"Dragao", 90, 70},
        {"Fenix", 80, 95},
        {"Gigante", 100, 50},
        {"Cavaleiro", 75, 85}
    };

    int idxJogador = rand() % 4;
    int idxPC = rand() % 4;

    struct Carta jogador = baralho[idxJogador];
    struct Carta pc = baralho[idxPC];

    printf("=== SUPER TRUNFO SIMPLES ===\n");
    printf("Sua carta: %s\n", jogador.nome);
    printf("Forca: %d | Velocidade: %d\n", jogador.forca, jogador.velocidade);

    int escolha;
    printf("\nEscolha o atributo:\n1 - Forca\n2 - Velocidade\n> ");
    scanf("%d", &escolha);

    printf("\nCarta do computador: %s\n", pc.nome);
    printf("Forca: %d | Velocidade: %d\n", pc.forca, pc.velocidade);

    if (escolha == 1) {
        printf("\nVoce escolheu FORCA!\n");
        if (jogador.forca > pc.forca) printf("Voce venceu!\n");
        else if (jogador.forca < pc.forca) printf("Computador venceu!\n");
        else printf("Empate!\n");
    } else if (escolha == 2) {
        printf("\nVoce escolheu VELOCIDADE!\n");
        if (jogador.velocidade > pc.velocidade) printf("Voce venceu!\n");
        else if (jogador.velocidade < pc.velocidade) printf("Computador venceu!\n");
        else printf("Empate!\n");
    } else {
        printf("Opcao invalida!\n");
    }

    printf("\nPressione ENTER para sair...");
    getchar();
    getchar();

    return 0;
}
