#include <stdio.h>

int meuStrlen(char s[])
{
    int tam = 0;
    while (s[tam] != '\0')
    {
        tam++;
    }
    return tam;
}

void inverte(char s[])
{
    int i = 0;
    int j = meuStrlen(s) - 1;
    char temp;

    while (i < j)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos)
{
    int tam = meuStrlen(s);

    if (pos < 0 || pos >= tam)
    {
        return;
    }

    for (int i = pos; i < tam; i++)
    {
        s[i] = s[i + 1];
    }
}

int main() {
    char texto[100];
    int pos;

    printf("Digite uma string: ");
    scanf("%s", texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    inverte(texto);
    printf("Digite a posicao a remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    removeChar(texto, pos);
    printf("Apos remocao: %s\n", texto);

    return 0;
}