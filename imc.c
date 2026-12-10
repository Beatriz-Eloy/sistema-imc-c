/*
 * ============================================================================
 * PROJETO: Sistema de Cálculo de IMC (Experiência Prática II)
 * AUTORA: Beatriz Eloy da Silva — ADS, UNICID, 1º semestre (2026)
 * OBJETIVO: Calcular o Índice de Massa Corporal (IMC) e mostrar a
 * classificação de peso, por meio de um menu interativo.
 * LINGUAGEM: C
 * ============================================================================
 */

#include <stdio.h>

int main(void)
{
    int opcao = 0;
    float peso = 0.0, altura = 0.0, imc = 0.0;

    /* Mensagem inicial de boas-vindas e apresentação do sistema */
    printf("===================================================\n");
    printf(" BEM-VINDO AO SISTEMA DE CÁLCULO DE IMC \n");
    printf("===================================================\n");
    printf("Olá! Este sistema foi desenvolvido para ajudá-lo a\n");
    printf("calcular o seu Índice de Massa Corporal (IMC) e\n");
    printf("acompanhar a sua classificação de peso com facilidade.\n");
    printf("===================================================\n\n");

    /* Estrutura de repetição para manter o menu ativo */
    do {
        printf("----------------- MENU PRINCIPAL -----------------\n");
        printf("1. Calcular IMC\n");
        printf("2. Ver Tabela de Classificação do IMC\n");
        printf("0. Sair\n");
        printf("--------------------------------------------------\n");
        printf("Escolha uma opção: ");

        /* Leitura da opção do utilizador */
        if (scanf("%d", &opcao) != 1) {
            printf("\nOpção inválida! Escolha uma opção válida no menu.\n\n");
            while (getchar() != '\n'); /* Limpa o buffer de entrada */
            continue;
        }

        /* Estrutura de decisão para processar a escolha */
        switch (opcao) {
            case 1:
                printf("\n--- CÁLCULO DO IMC ---\n");
                printf("Digite o peso em kg (ex: 70.5): ");
                scanf("%f", &peso);
                printf("Digite a altura em metros (ex: 1.75): ");
                scanf("%f", &altura);

                /* Validação para evitar valores zerados ou negativos */
                if (peso <= 0 || altura <= 0) {
                    printf("\nErro: O peso e a altura devem ser maiores que zero!\n\n");
                } else {
                    imc = peso / (altura * altura);
                    printf("\n>>> SEU RESULTADO <<<\n");
                    printf("IMC Calculado: %.2f kg/m²\n", imc);
                    printf("Classificação: ");

                    /* Classificação do nível de peso */
                    if (imc < 18.5) {
                        printf("Magreza (Abaixo do peso ideal)\n");
                    } else if (imc >= 18.5 && imc < 25.0) {
                        printf("Normal (Peso adequado)\n");
                    } else if (imc >= 25.0 && imc < 30.0) {
                        printf("Sobrepeso\n");
                    } else {
                        printf("Obesidade\n");
                    }
                    printf("--------------------------------------------------\n\n");
                }
                break;

            case 2:
                printf("\n--- TABELA DE REFERÊNCIA DE IMC ---\n");
                printf("Menor que 18,5 : Magreza\n");
                printf("18,5 a 24,9 : Normal\n");
                printf("25,0 a 29,9 : Sobrepeso\n");
                printf("30,0 ou mais : Obesidade\n");
                printf("--------------------------------------------------\n\n");
                break;

            case 0:
                /* Mensagem cortês de encerramento */
                printf("\n===================================================\n");
                printf(" OBRIGADO POR UTILIZAR O SISTEMA DE CÁLCULO DE IMC! \n");
                printf(" Aplicação encerrada com segurança. Até logo! \n");
                printf("===================================================\n");
                break;

            default:
                /* Tratamento de opções inválidas no menu */
                printf("\nOpção inválida! Escolha uma opção válida no menu.\n\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}
