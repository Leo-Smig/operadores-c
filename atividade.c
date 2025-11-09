#include <stdio.h>   // Biblioteca padrão de entrada e saída
#include <stdlib.h>  // Biblioteca padrão 
int main() {
    // Declaração das variáveis
    int n1, n2, n3;
    int soma, subtracao, multiplicacao;
    float divisao;

    // Entrada dos dados
    printf("\nDigite o 1° numero: ");
    scanf("%d", &n1);

    printf("Digite o 2° numero: ");
    scanf("%d", &n2);

    printf("Digite o 3° numero: ");
    scanf("%d", &n3);

    //OPERADORES ARITMÉTICOS
    soma = n1 + n2 + n3;    // Soma dos três números
    subtracao = n1 - n2 - n3;    // Subtração em sequência
    multiplicacao = n1 * n2 * n3; // Multiplicação dos três números

    // Verificação para evitar divisão por zero
    if (n2 != 0 && n3 != 0) {
        divisao = (float)n1 / n2 / n3;// Divisão convertendo para float
    } else {
        divisao = 0;     // não acontecer erro de divisão por zero
    }

    // Exibição dos resultados aritméticos
    
    printf("\n=========================\n");
    printf("\n Resultados Aritmeticos\n");
    printf("Soma: %d\n", soma);
    printf("Subtracao: %d\n", subtracao);
    printf("Multiplicacao: %d\n", multiplicacao);

    // Exibe a divisão se não houver divisão por zero
    if (n2 != 0 && n3 != 0) {
    printf("Divisao (%d / %d / %d): %.2f\n", n1, n2, n3, divisao);
    } else {
        printf("Divisao: impossivel (divisao por zero)\n");
    }

    //OPERADORES RELACIONAIS
    printf("\nComparacoes Relacionais\n");
    printf("O primeiro numero e maior que o segundo? %s\n",
           (n1 > n2) ? "SIM" : "NAO");   // Verifica se n1 > n2 (maior)

    printf("O segundo numero e menor que o terceiro? %s\n",
           (n2 < n3) ? "SIM" : "NAO");   // Verifica se n2 < n3 (menor)

    //OPERADORES LÓGICOS
    printf("\nVerificacao Logica\n");

    // Verifica se n1 é positivo E se n2 é par
    if (n1 > 0 && n2 % 2 == 0) {
        printf("O primeiro numero e positivo, o segundo e par.\n");
    } else {
        printf("A condicao logica não foi satisfeita.\n\n");
        printf("\n");
        printf("\n");
        printf("\n");
    }

    return 0; //Final
}
