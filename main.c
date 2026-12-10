#include <stdio.h>
#include <string.h>

#define MAX 50

// FUNÇÃO PARA BUSCAR VEICULO POR PLACA
int buscarPlaca(char placas[][8], int total, char busca[]) {
    int i;

    for (i = 0; i < total; i++) {
        if (strcmp(placas[i], busca) == 0) {
            return i;
        }
    }

    return -1;
}

int main() {

   printf("\n====================================\n");
        printf(" SISTEMA DE CADASTRO DE VEICULOS\n");
        printf("====================================\n");
        printf("1 - Cadastrar veiculo\n");
        printf("2 - Listar veiculos\n");
        printf("3 - Buscar pela placa\n");
        printf("4 - Atualizar cadastro\n");
        printf("5 - Remover veiculo\n");
        printf("6 - Relatorio geral\n");
        printf("0 - Sair\n");

        printf("\nSelecione uma opcao: ");
        scanf("%d", &opcao);


        printf("\n====================================\n");
        printf(" SISTEMA DE CADASTRO DE VEICULOS\n");
        printf("====================================\n");
        printf("1 - Cadastrar veiculo\n");
        printf("2 - Listar veiculos\n");
        printf("3 - Buscar pela placa\n");
        printf("4 - Atualizar cadastro\n");
        printf("5 - Remover veiculo\n");
        printf("6 - Relatorio geral\n");
        printf("0 - Sair\n");

        printf("\nSelecione uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            // CADASTRAR VEICULO
            case 1:

                if (total == MAX) {
                    printf("\nLimite de cadastros atingido!\n");
                    break;
                }

                printf("\n--- CADASTRAR VEICULO ---\n");

                printf("Placa: ");
                scanf("%7s", busca);

                posicao = buscarPlaca(placas, total, busca);

                if (posicao != -1) {
                    printf("Placa ja cadastrada!\n");
                    break;
                }

                strcpy(placas[total], busca);

                printf("Marca: ");
                scanf(" %29[^\n]", marcas[total]);

                printf("Modelo: ");
                scanf(" %29[^\n]", modelos[total]);

                printf("Ano: ");
                scanf("%d", &anos[total]);

                // VALIDAR POR ANO
                while (anos[total] < 1886 ||
                       anos[total] > 2027) {

                    printf("Ano invalido! Digite novamente: ");
                    scanf("%d", &anos[total]);
                }

                printf("Cor: ");
                scanf(" %19[^\n]", cores[total]);

                printf("Proprietario: ");
                scanf(" %59[^\n]", proprietarios[total]);

                total++;

                printf("\nVeiculo cadastrado com sucesso!\n");

                break;

            // LISTAR VEICULOS
            case 2:

                printf("\n--- VEICULOS CADASTRADOS ---\n");

                if (total == 0) {

                    printf("Nenhum veiculo cadastrado!\n");

                } else {

                    for (i = 0; i < total; i++) {

                        printf("\nVeiculo %d\n", i + 1);
                        printf("Placa: %s\n", placas[i]);
                        printf("Marca: %s\n", marcas[i]);
                        printf("Modelo: %s\n", modelos[i]);
                        printf("Ano: %d\n", anos[i]);
                        printf("Cor: %s\n", cores[i]);
                        printf("Proprietario: %s\n",
                               proprietarios[i]);

                        printf("------------------------\n");
                    }
                }

                break;

            // BUSCAR VEICULO
            case 3:

                printf("\n--- BUSCAR VEICULO ---\n");

                printf("Digite a placa: ");
                scanf("%7s", busca);

                posicao = buscarPlaca(placas, total, busca);

                if (posicao != -1) {

                    printf("\nVeiculo encontrado!\n");
                    printf("Placa: %s\n", placas[posicao]);
                    printf("Marca: %s\n", marcas[posicao]);
                    printf("Modelo: %s\n", modelos[posicao]);
                    printf("Ano: %d\n", anos[posicao]);
                    printf("Cor: %s\n", cores[posicao]);
                    printf("Proprietario: %s\n",
                           proprietarios[posicao]);

                } else {

                    printf("Veiculo nao encontrado!\n");
                }

                break;

            // ATUALIZAR CADASTRO
            case 4:

                printf("\n--- ATUALIZAR CADASTRO ---\n");

                printf("Digite a placa: ");
                scanf("%7s", busca);

                posicao = buscarPlaca(placas, total, busca);

                if (posicao != -1) {

                    printf("Nova marca: ");
                    scanf(" %29[^\n]", marcas[posicao]);

                    printf("Novo modelo: ");
                    scanf(" %29[^\n]", modelos[posicao]);

                    printf("Novo ano: ");
                    scanf("%d", &anos[posicao]);

                    while (anos[posicao] < 1886 ||
                           anos[posicao] > 2027) {

                        printf("Ano invalido! Digite novamente: ");
                        scanf("%d", &anos[posicao]);
                    }

                    printf("Nova cor: ");
                    scanf(" %19[^\n]", cores[posicao]);

                    printf("Novo proprietario: ");
                    scanf(" %59[^\n]", proprietarios[posicao]);

                    printf("\nCadastro atualizado com sucesso!\n");

                } else {

                    printf("Veiculo nao encontrado!\n");
                }

                break;

            // REMOVER VEICULO
            case 5:

                printf("\n--- REMOVER VEICULO ---\n");

                printf("Digite a placa: ");
                scanf("%7s", busca);

                posicao = buscarPlaca(placas, total, busca);

                if (posicao != -1) {

                    // DESLOCAMENTO DOS CADASTROS POR UMA POSIÇÃO
                    for (i = posicao; i < total - 1; i++) {

                        strcpy(placas[i], placas[i + 1]);
                        strcpy(marcas[i], marcas[i + 1]);
                        strcpy(modelos[i], modelos[i + 1]);
                        strcpy(cores[i], cores[i + 1]);

                        strcpy(proprietarios[i],
                               proprietarios[i + 1]);

                        anos[i] = anos[i + 1];
                    }

                    total--;

                    printf("\nVeiculo removido com sucesso!\n");

                } else {

                    printf("Veiculo nao encontrado!\n");
                }

                break;

            // RELATORIO GERAL
            case 6:

                antigos = 0;
                recentes = 0;

                for (i = 0; i < total; i++) {

                    if (anos[i] < 2020) {
                        antigos++;
                    } else {
                        recentes++;
                    }
                }

                printf("\n--- RELATORIO GERAL ---\n");

                printf("Total de veiculos: %d\n", total);
                printf("Vagas disponiveis: %d\n", MAX - total);
                printf("Veiculos ate 2019: %d\n", antigos);
                printf("Veiculos de 2020 em diante: %d\n",
                       recentes);

                printf("Capacidade utilizada: %.2f%%\n",
                       (total * 100.0) / MAX);

                break;

            // ENCERRAR PROGRAMA
            case 0:

                printf("\nPrograma encerrado!\n");

                break;

            default:

                printf("\nOpcao invalida!\n");
        }//ATIVIDADE

    } while (opcao != 0);

    return 0;
}
