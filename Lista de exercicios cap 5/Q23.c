#include <stdio.h>

#define DOBRO(x) x*2
#define DOBRO_CORRIGIDO(x) ((x) * 2)

int dobro(int x){
    return x * 2;
}

int main(){

    /* Por que os resultados diferem com o argumento 2+3:
       - A macro DOBRO(2+3) faz substituicao textual antes da compilacao,
         virando 2+3*2. Pela precedencia da multiplicacao, 3*2 e calculado
         primeiro (6) e somado com 2, resultando em 8.
       - A funcao dobro(2+3) avalia a expressao 2+3 primeiro (5) antes de
         passar o valor para o parametro x, calculando 5 * 2 = 10. */

    printf("Macro sem parenteses DOBRO(2+3): %d\n", DOBRO(2+3));
    printf("Funcao dobro(2+3): %d\n", dobro(2+3));
    printf("Macro corrigida DOBRO_CORRIGIDO(2+3): %d\n", DOBRO_CORRIGIDO(2+3));
}