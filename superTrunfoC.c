#include <stdio.h>
// Importando stlib para usar RAND_MAX
#include <stdlib.h>
#include <time.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de cadastro de cartas de cidades.
// Siga os comentários para implementar cada parte do desafio.
// Teste larissa

// Prototipando função para exibição dos dados
void exibirCarta(
    int id,
    char codigo[4],
    char cidade[31],
    char estado,
    int populacao,
    float areaKm,
    float pib,
    int pontosTuristicos,
    float pibPerCapita,
    float densidadePopulacao,
    float superPoder);

void exibirOpcoes(int option);

// Prototipando função para comparar dados entre as cartas
void compararPoder(char nomeCampo[25], float campoCarta1, float campoCarta2);

int main()
{
    // Header para contextualizar a aplicação no terminal
    printf("\n\n==================== Bem-vindo(a) ao Super Trunfo Game ====================\n");

    // Gerando valores fixos para as cartas, afim de economizar entradas no terminal.

    // Configurando o srand para usar o tempo atual, fazendo rand() ter uma base de número dinâmica para 'randomizar'
    srand(time(0));
    // Codigo limitado a ter 3 caracteres. Exemplo: A01, A52, A99.
    char codigo1[4] = "A01";
    // Cidade limitada a ter 30 caracteres.
    char cidade1[31] = "Rio de Janeiro";
    char estado1 = 'R';
    unsigned int populacao1 = rand() % 100 + 1;
    float areaKm1 = rand() % 100 + ((float)rand() / RAND_MAX);
    float pib1 = rand() % 100 + ((float)rand() / RAND_MAX);
    unsigned int pontosTuristicos1 = rand() % 100 + 1;
    // Casting de float pois população é um inteiro, o que torna o retorno de um ponto flutuante não garantido
    float pibPerCapita1 = (float)pib1 / populacao1;
    float densidadePopulacao1 = (float)populacao1 / areaKm1;
    float superPoder1 = (float)populacao1 + areaKm1 + pib1 + pontosTuristicos1 + pibPerCapita1 + densidadePopulacao1;

    char codigo2[4] = "B01";
    char cidade2[31] = "São Paulo";
    char estado2 = 'S';
    unsigned int populacao2 = rand() % 100 + 1;
    float areaKm2 = rand() % 100 + ((float)rand() / RAND_MAX);
    float pib2 = rand() % 100 + ((float)rand() / RAND_MAX);
    unsigned int pontosTuristicos2 = rand() % 100 + 1;
    float pibPerCapita2 = (float)pib2 / populacao2;
    float densidadePopulacao2 = (float)populacao2 / areaKm2;
    float superPoder2 = (float)populacao2 + areaKm2 + pib2 + pontosTuristicos2 + pibPerCapita2 + densidadePopulacao2;

    exibirCarta(1, codigo1, cidade1, estado1, populacao1, areaKm1, pib1, pontosTuristicos1, pibPerCapita1, (densidadePopulacao1), superPoder1);
    exibirCarta(2, codigo2, cidade2, estado2, populacao2, areaKm2, pib2, pontosTuristicos2, pibPerCapita2, (densidadePopulacao2), superPoder2);

    int option1, option2;

    printf("\n==================== Escolha 2 atributos para comparação ====================\n");

    exibirOpcoes(0);

    printf("Escolha a primeira opção: ");
    scanf("%d", &option1);

    printf("\n");
    exibirOpcoes(option1);

    printf("Escolha a segunda opção: ");
    scanf("%d", &option2);

    float campo1Carta1, campo2Carta1, campo1Carta2, campo2Carta2;

    if (option1 == option2)
    {
        printf("\n***************** Escolha diferentes atributos *****************\n\n");
        return 0;
    }
    else
    {
        printf("\n==================== Hora das comparações ====================\n");
        switch (option1)
        {
        case 1:
            // Casting as variáveis int em float para simplificar a passagem de parâmetros
            compararPoder("População", (float)populacao1, (float)populacao2);
            campo1Carta1 = populacao1;
            campo1Carta2 = populacao2;
            break;
        case 2:
            compararPoder("Área km²", areaKm1, areaKm2);
            campo1Carta1 = areaKm1;
            campo1Carta2 = areaKm2;
            break;
        case 3:
            compararPoder("PIB", pib1, pib2);
            campo1Carta1 = pib1;
            campo1Carta2 = pib2;
            break;
        case 4:
            compararPoder("Pontos turísticos", (float)pontosTuristicos1, (float)pontosTuristicos2);
            campo1Carta1 = pontosTuristicos1;
            campo1Carta2 = pontosTuristicos2;
            break;
        case 5:
            compararPoder("PIB per capita", pibPerCapita1, pibPerCapita2);
            campo1Carta1 = pibPerCapita1;
            campo1Carta2 = pibPerCapita2;
            break;
        case 6:
            compararPoder("Densidade populacional", densidadePopulacao1, densidadePopulacao2);
            campo1Carta2 = densidadePopulacao2;
            break;
        case 7:
            compararPoder("Super poder", superPoder1, superPoder2);
            campo1Carta1 = superPoder1;
            campo1Carta2 = superPoder2;
            break;
        default:
            printf("Opção inválida!");
            return 0;
        }

        switch (option2)
        {
        case 1:
            compararPoder("População", (float)populacao1, (float)populacao2);
            campo2Carta1 = populacao1;
            campo2Carta2 = populacao2;
            break;
        case 2:
            compararPoder("Área km²", areaKm1, areaKm2);
            campo2Carta1 = areaKm1;
            campo2Carta2 = areaKm2;
            break;
        case 3:
            compararPoder("PIB", pib1, pib2);
            campo2Carta1 = pib1;
            campo2Carta2 = pib2;
            break;
        case 4:
            compararPoder("Pontos turísticos", (float)pontosTuristicos1, (float)pontosTuristicos2);
            campo2Carta1 = pontosTuristicos2;
            campo2Carta2 = pontosTuristicos2;
            break;
        case 5:
            compararPoder("PIB per capita", pibPerCapita1, pibPerCapita2);
            campo2Carta1 = pibPerCapita1;
            campo2Carta2 = pibPerCapita2;
            break;
        case 6:
            compararPoder("Densidade populacional", densidadePopulacao1, densidadePopulacao2);
            campo2Carta1 = densidadePopulacao1;
            campo2Carta2 = densidadePopulacao2;
            break;
        case 7:
            compararPoder("Super poder", superPoder1, superPoder2);
            campo2Carta1 = superPoder1;
            campo2Carta2 = superPoder2;
            break;
        default:
            printf("Opção inválida!");
            return 0;
        }
    }

    compararPoder("Teste final", (float) campo1Carta1 + (float) campo2Carta1, (float) campo1Carta2 + (float) campo2Carta2);

    printf("\n\n==================== ////////// ====================\n\n");

    return 0;
}

void exibirOpcoes(int option)
{
    switch (option)
    {
    case 1:
        printf("2 - Área km²\n");
        printf("3 - PIB\n");
        printf("4 - Pontos turísticos\n");
        printf("5 - PIB per capita\n");
        printf("6 - Densidade populacional\n");
        printf("7 - Super poder\n\n");
        break;
    case 2:
        printf("1 - População\n");
        printf("3 - PIB\n");
        printf("4 - Pontos turísticos\n");
        printf("5 - PIB per capita\n");
        printf("6 - Densidade populacional\n");
        printf("7 - Super poder\n\n");
        break;
    case 3:
        printf("1 - População\n");
        printf("2 - Área km²\n");
        printf("4 - Pontos turísticos\n");
        printf("5 - PIB per capita\n");
        printf("6 - Densidade populacional\n");
        printf("7 - Super poder\n\n");
        break;
    case 4:
        printf("1 - População\n");
        printf("2 - Área km²\n");
        printf("3 - PIB\n");
        printf("5 - PIB per capita\n");
        printf("6 - Densidade populacional\n");
        printf("7 - Super poder\n\n");
        break;
    case 5:
        printf("1 - População\n");
        printf("2 - Área km²\n");
        printf("3 - PIB\n");
        printf("4 - Pontos turísticos\n");
        printf("6 - Densidade populacional\n");
        printf("7 - Super poder\n\n");
        break;
    case 6:
        printf("1 - População\n");
        printf("2 - Área km²\n");
        printf("3 - PIB\n");
        printf("4 - Pontos turísticos\n");
        printf("5 - PIB per capita\n");
        printf("7 - Super poder\n\n");
        break;
    case 7:
        printf("1 - População\n");
        printf("2 - Área km²\n");
        printf("3 - PIB\n");
        printf("4 - Pontos turísticos\n");
        printf("5 - PIB per capita\n");
        printf("6 - Densidade populacional\n");
        break;
    default:
        printf("\nEscolha dois atributos: \n\n");
        printf("1 - População\n");
        printf("2 - Área km²\n");
        printf("3 - PIB\n");
        printf("4 - Pontos turísticos\n");
        printf("5 - PIB per capita\n");
        printf("6 - Densidade populacional\n");
        printf("7 - Super poder\n\n");
        break;
    }
}

// Definindo a função de exibição de carta
void exibirCarta(
    int id,
    char codigo[4],
    char cidade[31],
    char estado,
    int populacao,
    float areaKm,
    float pib,
    int pontosTuristicos,
    float pibPerCapita,
    float densidadePopulacao,
    float superPoder)
{
    printf("\n==================== Informações da carta %d: ====================\n", id);
    printf("\nCódigo: %s", codigo);
    printf("\nCidade: %s", cidade);
    printf("\nEstado: %c", estado);
    printf("\nPopulação: %d", populacao);
    printf("\nÁrea: %.2fkm²", areaKm);
    printf("\nPIB: %f bilhões de reais", pib);
    printf("\nQuantidade de pontos turísticos: %d\n", pontosTuristicos);
    printf("PIB per capita: %f\n", pibPerCapita);
    printf("Densidade populacional: %f\n", densidadePopulacao);
    printf("Super poder: %f\n", superPoder);
}

// Definindo função para comparar os campos
void compararPoder(char nomeCampo[25], float campoCarta1, float campoCarta2)
{
    if (nomeCampo == "População" || nomeCampo == "Pontos turísticos")
    {
        // Usando operador ternário para comparação e retorno
        printf("\n%s da carta 1 = %d\n%s da carta 2 = %d", nomeCampo, (int)campoCarta1, nomeCampo, (int)campoCarta2);
        printf("\nEm %s: %s\n", nomeCampo, campoCarta1 > campoCarta2 ? "A carta 1 venceu" : campoCarta1 < campoCarta2 ? "A carta 2 venceu"
                                                                                                                      : "Empate");
    }
    else if (nomeCampo == "Densidade populacional")
    {
        printf("\n%s da carta 1 = %f\n%s da carta 2 = %f", nomeCampo, campoCarta1, nomeCampo, campoCarta2);
        printf("\nEm %s: %s\n", nomeCampo, campoCarta1 > campoCarta2 ? "A carta 2 venceu" : campoCarta1 < campoCarta2 ? "A carta 1 venceu"
                                                                                                                      : "Empate");
    }
    else if (nomeCampo == "Teste final")
    {
        printf("\nSoma de pontos dos atributos da carta 1: %f\n", campoCarta1);
        printf("Soma de pontos dos atributos da carta 2: %f\n", campoCarta2);
        printf("%s", campoCarta1 > campoCarta2 ? "Carta 1 venceu" : campoCarta1 < campoCarta2 ? "Carta 2 venceu"
                                                                                              : "Empate");
    }
    else
    {
        printf("\n%s da carta 1 = %f\n%s da carta 2 = %f", nomeCampo, campoCarta1, nomeCampo, campoCarta2);
        printf("\nEm %s: %s\n", nomeCampo, campoCarta1 > campoCarta2 ? "A carta 2 venceu" : campoCarta1 < campoCarta2 ? "A carta 2 venceu"
                                                                                                                      : "Empate");
    }
}