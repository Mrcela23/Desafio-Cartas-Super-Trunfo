#include <stdio.h>
#include <string.h>

// Definição da struct para a carta
typedef struct {
    char nome[50];
    int forca;
    int velocidade;
} Carta;

// Função para mostrar os dados de uma carta
void mostrarCarta(Carta c) {
    printf("\nCarta: %s\n", c.nome);
    printf("Força: %d\n", c.forca);
    printf("Velocidade: %d\n", c.velocidade);
}

// Função para comparar cartas
void compararCartas(Carta c1, Carta c2, int atributo) {
    printf("\n=== Comparando Cartas ===\n");
    mostrarCarta(c1);
    mostrarCarta(c2);

    int venceu = 0; // 1 = carta1, 2 = carta2

    switch (atributo) {
        case 1: // comparar força
            if (c1.forca > c2.forca) venceu = 1;
            else if (c2.forca > c1.forca) venceu = 2;
            break;
        case 2: // comparar velocidade
            if (c1.velocidade > c2.velocidade) venceu = 1;
            else if (c2.velocidade > c1.velocidade) venceu = 2;
            break;
        default:
            printf("Atributo inválido!\n");
            return;
    }

    if (venceu == 0) {
        printf("\nResultado: Empate!\n");
    } else {
        printf("\nResultado: Carta %d venceu!\n", venceu);
    }
}

int main() {
    // Duas cartas de exemplo (Pokémon)
    Carta carta1 = {"Pikachu", 75, 120};
    Carta carta2 = {"Charizard", 120, 100};

    int escolha;

    printf("=== SUPER TRUNFO POKÉMON ===\n");
    printf("Atributos disponíveis:\n");
    printf("1 - Força\n");
    printf("2 - Velocidade\n");

    printf("Escolha um atributo para comparar: ");
    scanf("%d", &escolha);

    compararCartas(carta1, carta2, escolha);

    return 0;
}
