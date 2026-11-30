#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[])
{
    int i = 0;
    int j = strlen(s) - 1;

    while (i < j)
    {
        if (s[i] != s[j])
        {
            return 0;
        }
        i++;
        j--;
    }

    return 1;
}

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (ehPalindromo(palavra))
    {
        printf("E palindromo (1)\n");
    }
    else
    {
        printf("Nao e palindromo (0)\n");
    }

    return 0;
}