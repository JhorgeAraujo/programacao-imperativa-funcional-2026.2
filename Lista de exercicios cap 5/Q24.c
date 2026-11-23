#include <stdio.h>
#include <stdlib.h>

#define DEBUG

int somaAteN(int n);

int main(){
    system("clear");

    int n;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    if (n < 1)
    {
        printf("Numero invalido. Digite um valor maior ou igual a 1.\n");
        return 1;
    }

    int resultado = somaAteN(n);
    printf("Soma de 1 ate %d = %d\n", n, resultado);

    /* Diferenca de comportamento entre as duas compilacoes:
       1. COM #define DEBUG (ativo):
          O pre-processador mantem o printf dentro de #ifdef DEBUG no codigo.
          Ao executar (ex: n = 4), o programa mostra cada etapa:
          [DEBUG] Iteracao 1: soma parcial = 1
          [DEBUG] Iteracao 2: soma parcial = 3
          [DEBUG] Iteracao 3: soma parcial = 6
          [DEBUG] Iteracao 4: soma parcial = 10
          Soma de 1 ate 4 = 10

       2. SEM #define DEBUG (comentado ou removido):
          O pre-processador apaga o trecho #ifdef DEBUG antes da compilacao,
          como se o printf nunca tivesse existido no arquivo. O programa
          executa o laco em silencio e exibe apenas:
          Soma de 1 ate 4 = 10 */

}

int somaAteN(int n){
    int soma = 0;

    for (int i = 1; i <= n; i++)
    {
        soma += i;
#ifdef DEBUG
        printf("[DEBUG] Iteracao %d: soma parcial = %d\n", i, soma);
#endif
    }

    return soma;
}