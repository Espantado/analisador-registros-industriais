#include <stdio.h>

// Protótipos das funções
void cadastrar_valores(int valores[]);
void listar_valores(int valores[]);
void mostrar_pares_impares(int valores[]);
void calcular_soma(int valores[]);
void calcular_maior_menor(int valores[]);
void contar_acima_media(int valores[]);

int main() {
    int valores[10];
    int opcao;

    do {
        printf("\n====================================================\n");
        printf("       Analisador de Registros da Máquina Industrial \n");
        printf("====================================================\n");
        printf("1 - Cadastrar 10 valores inteiros\n");
        printf("2 - Listar registros\n");
        printf("3 - Mostrar números pares e ímpares\n");
        printf("4 - Calcular a soma total\n");
        printf("5 - Identificar o maior e o menor valor\n");
        printf("6 - Registros acima da média (Desafio Extra)\n");
        printf("0 - Sair\n");
        printf("Digite uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrar_valores(valores);
                break;
            case 2:
                listar_valores(valores);
                break;
            case 3:
                mostrar_pares_impares(valores);
                break;
            case 4:
                calcular_soma(valores);
                break;
            case 5:
                calcular_maior_menor(valores);
                break;
            case 6:
                contar_acima_media(valores);
                break;
            case 0:
                printf("\nA sair do programa...\n");
                break;
            default:
                printf("\nOpção inválida! Tente novamente.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}

// 1. Função de Cadastro
void cadastrar_valores(int valores[]) {
    int i;
    printf("\n--- Cadastro de Valores ---\n");
    for (i = 0; i < 10; i++) {
        printf("Digite o valor do registro %d: ", i + 1);
        scanf("%d", &valores[i]);
    }
    printf("Valores cadastrados com sucesso!\n");
}

// 2. Função de Listagem
void listar_valores(int valores[]) {
    int i;
    printf("\n--- Lista de Registros ---\n");
    for (i = 0; i < 10; i++) {
        printf("Registro %d: %d\n", i + 1, valores[i]);
    }
}

// 3. Função para Mostrar Pares e Ímpares
void mostrar_pares_impares(int valores[]) {
    int i;
    printf("\n--- Análise de Pares e Ímpares ---\n");

    printf("Valores Pares: ");
    for (i = 0; i < 10; i++) {
        if (valores[i] % 2 == 0) {
            printf("%d ", valores[i]);
        }
    }

    printf("\nValores Ímpares: ");
    for (i = 0; i < 10; i++) {
        if (valores[i] % 2 != 0) {
            printf("%d ", valores[i]);
        }
    }
    printf("\n");
}

// 4. Função para Calcular a Soma
void calcular_soma(int valores[]) {
    int i, soma;
    soma = 0;
    for (i = 0; i < 10; i++) {
        soma += valores[i];
    }
    printf("\nSoma total dos registros: %d\n", soma);
}

// 5. Função para Identificar o Maior e o Menor
void calcular_maior_menor(int valores[]) {
    int i, maior, menor;
    maior = valores[0];
    menor = valores[0];

    for (i = 1; i < 10; i++) {
        if (valores[i] > maior) {
            maior = valores[i];
        }
        if (valores[i] < menor) {
            menor = valores[i];
        }
    }

    printf("\nMaior valor registrado: %d\n", maior);
    printf("Menor valor registrado: %d\n", menor);
}

// 6. Função do Desafio Extra (Acima da Média)
void contar_acima_media(int valores[]) {
    int i, soma, cont;
    float media;

    soma = 0;
    for (i = 0; i < 10; i++) {
        soma += valores[i];
    }
    media = (float)soma / 10.0;

    cont = 0;
    for (i = 0; i < 10; i++) {
        if ((float)valores[i] > media) {
            cont++;
        }
    }

    printf("\nMédia dos registros: %.2f\n", media);
    printf("Quantidade de registros acima da média: %d\n", cont);
}
