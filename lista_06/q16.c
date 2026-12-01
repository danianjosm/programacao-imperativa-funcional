/*Questão 16. Autenticação de Usuário: O sistema possui a senha "c@esar2026". Peça a senha ao
usuário, com no máximo 3 tentativas, e use strcmp() para validar. Informe "Acesso liberado" ou
"Acesso bloqueado" ao final. Se a senha digitada tiver menos de 6 caracteres, avise com strlen()
sem contar como tentativa.*/

// QUESTÃO 16

#include <stdio.h>
#include <string.h>

#define MAX_TENTATIVAS 3

int main() {
    char senhaCorreta[] = "c@esar2026";
    char digitada[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < MAX_TENTATIVAS) {
        printf("Senha: ");
        scanf("%49s", digitada);

        if (strlen(digitada) < 6) {
            printf("A senha precisa ter pelo menos 6 caracteres (nao contou como tentativa).\n");
            continue;
        }

        tentativas++;

        if (strcmp(digitada, senhaCorreta) == 0) {
            liberado = 1;
            break;
        }

        printf("Senha incorreta. Tentativas restantes: %d\n", MAX_TENTATIVAS - tentativas);
    }

    if (liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}
