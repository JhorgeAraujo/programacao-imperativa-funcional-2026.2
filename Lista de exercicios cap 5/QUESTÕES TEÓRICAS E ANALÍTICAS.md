1.a:
Protótipo: float celsius(float); — Informa ao compilador o nome da função, o tipo de retorno e o tipo do parâmetro antes de ela ser usada

Chamada: c = celsius(f); — Executa a função enviando o valor de f e guarda o resultado em c

Definição: float celsius(float fahr) { ... } — Contém o código que realmente executa o cálculo da conversão

1.b:
Serve para o compilador verificar se a chamada está passando a quantidade e os tipos corretos de argumentos e se o retorno está sendo usado de forma compatível. Se fosse omitido e a função ficasse após a main(), o compilador não teria como validar os parâmetros no momento da chamada (gerando erro ou aviso de declaração implícita e assumindo retorno int, o que causa conflito de tipos)

1.c:
O tipo é float. Porque, ao ser chamada dentro de uma expressão, a função é substituída pelo valor que ela devolve no return; por isso, o compilador precisa saber o tipo desse 
resultado final, independentemente dos tipos dos parâmetros recebidos

2.a:
Apenas um valor. O programador tentou devolver dois resultados (soma e media) ao mesmo tempo. Não funciona porque, em C, a vírgula atua como operador vírgula: avalia soma, descarta esse valor e retorna apenas o último item (media)

2.b:
Interrompe a execução da função imediatamente e retorna para quem a chamou (saída antecipada), sem devolver nenhum valor. Ele não é obrigatório no final de uma função void, pois ao atingir a chave de fechamento a função encerra automaticamente

2.c:
int calcular(int a, int b, int c){
    return (a + b + c) / 3;
}

int somar(int a, int b, int c){
    return a + b + c;
}

3.a:
void exibe_mensagem(char* msg); — Possui parâmetro de entrada (char*) e não possui retorno (void)

int obter_codigo(void); — Não possui parâmetro de entrada (void) e possui retorno (int)

void limpar_tela(void); — Não possui parâmetro de entrada (void) e não possui retorno (void)

3.b:
Uma função com retorno calcula e devolve um dado para ser guardado em uma variável ou usado em uma expressão (ex.: calcular o quadrado de um número). Um procedimento (void) apenas executa uma tarefa sem devolver dado (ex.: imprimir uma mensagem de erro na tela)

3.c:
Não é válida. Como limpar_tela() é do tipo void, ela não devolve nenhum valor para ser armazenado na variável x, gerando erro de compilação

4.a:
Caso base: n == 0 (retorna 1)

Passo recursivo: (long)n * fatorial(n - 1)

Sem o caso base, a função chamaria a si mesma infinitamente até esgotar a memória da pilha (stack overflow) e travar o programa

4.b:
Empilhamento:

fatorial(4) aguarda 4 * fatorial(3)

fatorial(3) aguarda 3 * fatorial(2)

fatorial(2) aguarda 2 * fatorial(1)

fatorial(1) aguarda 1 * fatorial(0)

fatorial(0) atinge o caso base e devolve 1

Desempilhamento:

fatorial(0) devolve 1

fatorial(1) calcula 1 * 1 e devolve 1

fatorial(2) calcula 2 * 1 e devolve 2

fatorial(3) calcula 3 * 2 e devolve 6

fatorial(4) calcula 4 * 6 e devolve 24

4.c:
A cada chamada recursiva, um novo quadro é reservado na pilha de execução para guardar os parâmetros, variáveis locais e o endereço de retorno daquela chamada. Sem um caso base para encerrar as chamadas e liberar esses quadros, a pilha atinge seu limite de memória e ocorre estouro de pilha

5.a:
As saídas serão 25 (para SQR) e 8 (para DOBRO). Como o pré-processador faz substituição pura de texto antes de compilar:

SQR(2+3) vira ((2+3)*(2+3)), onde os parênteses forçam as somas primeiro (5 * 5 = 25)

DOBRO(2+3) vira 2+3*2, onde a multiplicação tem precedência sobre a soma (2 + 6 = 8)

5.b:
Não termina com ; porque a diretiva apenas substitui texto: se houvesse ponto e vírgula, ele seria colado no meio das expressões, causando erro de sintaxe. Usamos maiúsculas por convenção para identificar rapidamente no código o que é uma macro/constante e o que é variável ou função

5.c:
Está incorreto por causa do espaço em branco entre PRN e (n). Com esse espaço, o pré-processador entende PRN como uma macro sem argumentos cujo valor é (n) printf("%d", n). A forma correta (sem espaço) é: #define PRN(n) printf("%d", n)

Diferença: A macro substitui texto antes da compilação sem checar tipos de dados; a função existe em tempo de execução, avalia os argumentos antes de entrar e verifica tipos

6.a:
#include <stdio.h> procura o arquivo nos diretórios padrão do compilador/sistema (bibliotecas nativas da linguagem). #include "areas.h" procura primeiro na mesma pasta onde está o código-fonte do projeto (arquivos criados pelo programador)

6.b:
#undef SOMA remove a definição da macro SOMA, fazendo com que ela deixe de existir dali em diante no arquivo. A forma #undef SOMA(x,y) está incorreta porque #undef aceita apenas o nome da macro, sem parênteses ou parâmetros

6.c:
Será impressa a mensagem "Modo normal". Essa decisão é tomada na etapa de pré-processamento (antes da compilação). As diretivas não aparecem no executável final porque o pré-processador já avaliou todas elas e entregou ao compilador um código C limpo contendo apenas o printf escolhido, descartando o bloco não utilizado