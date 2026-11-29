#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    system("clear");

    char msg[200];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    fgets(msg, sizeof(msg), stdin);
    msg[strcspn(msg, "\n")] = '\0';

    printf("Digite o valor de k: ");
    scanf("%d", &k);

    k = k % 26;
    if (k < 0) {
        k += 26;
    }

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26) + 'A';
        }
    }

    puts(msg);
}