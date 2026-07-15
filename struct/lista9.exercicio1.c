#include <stdio.h>
#include <stdlib.h>


    typedef struct data {
        int dia, mes, ano;
    } Data;

    typedef struct local {
        char ender[81]; /* endereço do local de provas */
        int sala; /* numero sala */
    } Local;

    typedef struct notas {
        float geral; /* prova de conhecimentos gerais */
        float especifica; /* prova de conhecimentos
especificos */
    } Notas;

    typedef struct candidato {
        int inscr; /* numero de inscricao */
        char nome[81]; /* nome do candidato */
        Data nasc; /* data de nascimento */
        Local *loc; /* local de prova */
        Notas nt; /* notas de prova */
    } Candidato;


void lerCandidatos(Candidato *candidatos, int n);
void mostrarCandidatos(Candidato *candidatos, int n);
void alterarLocal(Candidato *candidatos, int n, int inscr, Local novoLocal);

int main (){

    int n;
    printf("digite o numero de candidatos: ");
    scanf(" %d", &n);

    Candidato *candidatos = (Candidato *) malloc(n * sizeof(Candidato));
    if (candidatos == NULL) {
        printf("Memoria insuficiente.\n");
        exit(1);
    }

    
    int opcao = 0;
    while (opcao != 4){
        printf("1. ler candidatos\n");
        printf("2. mostrar candidatos\n");
        printf("3. alterar local de prova\n");
        printf("4. sair\n");
        printf("Escolha uma opcao: ");
        scanf(" %d", &opcao);

        switch (opcao) {
            case 1:
                lerCandidatos(candidatos, n);
                break;
            case 2:
                mostrarCandidatos(candidatos, n);
                break;
            case 3:
                {
                    int inscr;
                    Local novoLocal;
                    printf("digite o numero de inscricao do candidato: ");
                    scanf(" %d", &inscr);
                    printf("digite o endereco do novo local de prova: ");
                    scanf(" %[^\n]s", novoLocal.ender);
                    printf("digite o numero da sala do novo local de prova: ");
                    scanf(" %d", &novoLocal.sala);
                    alterarLocal(candidatos, n, inscr, novoLocal);
                }
                break;
            case 4:
                break;
            default:
                printf("Opcao invalida.\n");
        }
    }


    for (int i = 0; i < n; i++){
        free(candidatos[i].loc);
    }
    free(candidatos);
    

    return 0;
}

void lerCandidatos(Candidato *candidatos, int n){
    for (int i = 0; i < n; i++){
        printf("digite o numero de inscricao do candidato %d: ", i+1);
        scanf(" %d", &candidatos[i].inscr);
        printf("digite o nome do candidato %d: ", i+1);
        scanf(" %[^\n]s", candidatos[i].nome);
        printf("digite o ano de nascimento do candidato %d: ", i+1);
        scanf(" %d", &candidatos[i].nasc.ano);
        printf("digite o mes de nascimento do candidato %d: ", i+1);
        scanf(" %d", &candidatos[i].nasc.mes);
        printf("digite o dia de nascimento do candidato %d: ", i+1);
        scanf(" %d", &candidatos[i].nasc.dia);
        candidatos[i].loc = (Local *) malloc(sizeof(Local));
        if (candidatos[i].loc == NULL) {
            printf("Memoria insuficiente.\n");
            exit(1);
        }
        printf("digite o endereco do local de prova do candidato %d: ", i+1);
        scanf(" %[^\n]s", candidatos[i].loc->ender);
        printf("digite o numero da sala do local de prova do candidato %d: ", i+1);
        scanf(" %d", &candidatos[i].loc->sala);
        printf("digite a nota de conhecimentos gerais do candidato %d: ", i+1);
        scanf(" %f", &candidatos[i].nt.geral);
        printf("digite a nota de conhecimentos especificos do candidato %d: ", i+1);
        scanf(" %f", &candidatos[i].nt.especifica);

        }
    }
  
void mostrarCandidatos(Candidato *candidatos, int n){
    for (int i = 0; i < n; i++){
        printf("\nCandidato %d:\n", i+1);
        printf("Numero de inscricao: %d\n", candidatos[i].inscr);
        printf("Nome: %s\n", candidatos[i].nome);
        printf("Data de nascimento: %02d/%02d/%04d\n", candidatos[i].nasc.dia, candidatos[i].nasc.mes, candidatos[i].nasc.ano);
        printf("Endereco do local de prova: %s\n", candidatos[i].loc->ender);
        printf("Numero da sala do local de prova: %d\n", candidatos[i].loc->sala);
        printf("Nota de conhecimentos gerais: %.2f\n", candidatos[i].nt.geral);
        printf("Nota de conhecimentos especificos: %.2f\n", candidatos[i].nt.especifica);
    }
}

void alterarLocal(Candidato *candidatos, int n, int inscr, Local novoLocal){
    for (int i = 0; i < n; i++){
        if (candidatos[i].inscr == inscr){
            *candidatos[i].loc = novoLocal;
            printf("Local de prova do candidato com numero de inscricao %d alterado com sucesso.\n", inscr);
            return;
        }
    }
    printf("Candidato com numero de inscricao %d nao encontrado.\n", inscr);
}