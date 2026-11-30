#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario funcionarios[4];
    int indice, indice_maior_salario = 0;
    float soma_salarios = 0, media_salarial;

    for (indice = 0; indice < 4; indice++) {
        printf("Funcionario %d\n", indice + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", funcionarios[indice].nome);
        printf("Codigo: ");
        scanf("%d", &funcionarios[indice].codigo);
        printf("Salario: ");
        scanf("%f", &funcionarios[indice].salario);
        soma_salarios = soma_salarios + funcionarios[indice].salario;
    }

    media_salarial = soma_salarios / 4;

    for (indice = 1; indice < 4; indice++) {
        if (funcionarios[indice].salario > funcionarios[indice_maior_salario].salario) {
            indice_maior_salario = indice;
        }
    }

    printf("\nMaior salario: %s (codigo %d), R$ %.2f\n",
           funcionarios[indice_maior_salario].nome,
           funcionarios[indice_maior_salario].codigo,
           funcionarios[indice_maior_salario].salario);
    printf("Media salarial: R$ %.2f\n", media_salarial);

    printf("Reajuste de 10%% para quem esta abaixo da media:\n");
    for (indice = 0; indice < 4; indice++) {
        if (funcionarios[indice].salario < media_salarial) {
            printf("%s: R$ %.2f\n", funcionarios[indice].nome,
                   funcionarios[indice].salario * 1.10);
        }
    }

    return 0;
}
