#include <stdio.h>
#include <string.h>

// Estrutura para representar uma carta de país
typedef struct {
    char nome[50];           // Nome do país (string)
    int populacao;           // População (int)
    float area;              // Área em km² (float)
    float pib;               // PIB em bilhões (float)
    int pontos_turisticos;   // Número de pontos turísticos (int)
    float densidade;         // Densidade demográfica (calculada como populacao / area)
} Carta;

// Função para exibir o menu e obter a escolha do usuário
int exibirMenu() {
    int escolha;
    printf("\n=== Menu de Comparação - Super Trunfo ===\n");
    printf("Escolha o atributo para comparar as cartas:\n");
    printf("1. População\n");
    printf("2. Área\n");
    printf("3. PIB\n");
    printf("4. Número de pontos turísticos\n");
    printf("5. Densidade demográfica\n");
    printf("Digite sua escolha (1-5): ");
    scanf("%d", &escolha);
    return escolha;
}

// Função para comparar as cartas com base no atributo escolhido
void compararCartas(Carta carta1, Carta carta2, int atributo) {
    printf("\n=== Resultado da Comparação ===\n");
    printf("País 1: %s\n", carta1.nome);
    printf("País 2: %s\n", carta2.nome);
    
    float valor1, valor2;
    char atributoNome[50];
    int vence1 = 0; // Flag para indicar se carta1 vence (1 = sim, 0 = não, -1 = empate)
    
    // Usar switch para determinar o atributo e obter valores
    switch (atributo) {
        case 1: // População
            strcpy(atributoNome, "População");
            valor1 = carta1.populacao;
            valor2 = carta2.populacao;
            if (valor1 > valor2) vence1 = 1;
            else if (valor1 < valor2) vence1 = 0;
            else vence1 = -1;
            break;
        case 2: // Área
            strcpy(atributoNome, "Área");
            valor1 = carta1.area;
            valor2 = carta2.area;
            if (valor1 > valor2) vence1 = 1;
            else if (valor1 < valor2) vence1 = 0;
            else vence1 = -1;
            break;
        case 3: // PIB
            strcpy(atributoNome, "PIB");
            valor1 = carta1.pib;
            valor2 = carta2.pib;
            if (valor1 > valor2) vence1 = 1;
            else if (valor1 < valor2) vence1 = 0;
            else vence1 = -1;
            break;
        case 4: // Pontos turísticos
            strcpy(atributoNome, "Número de pontos turísticos");
            valor1 = carta1.pontos_turisticos;
            valor2 = carta2.pontos_turisticos;
            if (valor1 > valor2) vence1 = 1;
            else if (valor1 < valor2) vence1 = 0;
            else vence1 = -1;
            break;
        case 5: // Densidade demográfica (regra invertida: menor vence)
            strcpy(atributoNome, "Densidade demográfica");
            valor1 = carta1.densidade;
            valor2 = carta2.densidade;
            // Lógica aninhada: primeiro verificar se são iguais, depois comparar (menor vence)
            if (valor1 == valor2) {
                vence1 = -1; // Empate
            } else {
                if (valor1 < valor2) {
                    vence1 = 1; // Carta1 tem menor densidade, vence
                } else {
                    vence1 = 0; // Carta2 vence
                }
            }
            break;
        default:
            printf("Opção inválida! Escolha um atributo entre 1 e 5.\n");
            return; // Sai da função sem comparar
    }
    
    // Exibir os valores e o resultado
    printf("Atributo escolhido: %s\n", atributoNome);
    printf("Valor de %s: %.2f\n", carta1.nome, valor1);
    printf("Valor de %s: %.2f\n", carta2.nome, valor2);
    
    if (vence1 == 1) {
        printf("Vencedor: %s\n", carta1.nome);
    } else if (vence1 == 0) {
        printf("Vencedor: %s\n", carta2.nome);
    } else {
        printf("Empate!\n");
    }
}

int main() {
    // Definir duas cartas de exemplo (simulando cadastro anterior)
    Carta carta1 = {"Brasil", 215000000, 8514877.0, 2055.0, 20, 215000000 / 8514877.0};
    Carta carta2 = {"Argentina", 45000000, 2780400.0, 449.0, 15, 45000000 / 2780400.0};
    
    // Loop principal para permitir múltiplas comparações (opcional, mas melhora usabilidade)
    int continuar = 1;
    while (continuar) {
        int escolha = exibirMenu();
        compararCartas(carta1, carta2, escolha);
        
        // Perguntar se quer continuar
        printf("\nDeseja fazer outra comparação? (1 = Sim, 0 = Não): ");
        scanf("%d", &continuar);
    }
    
    printf("Obrigado por jogar Super Trunfo!\n");
    return 0;
}
