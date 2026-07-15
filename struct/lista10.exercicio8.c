#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct _ALUNO {
    char nome[81];
    float nota1, nota2;
} ALUNO;


void incluir(FILE *fp);
void alterar(FILE *fp);
void consultar(FILE *fp);
void excluir(FILE *fp);
void mostrar_aprovados(FILE *fp);
void limpar_buffer();

int main() {
    FILE *fp;
    int opcao;

    fp = fopen("alunos.dat", "rb+");
    if (fp == NULL) {
        fp = fopen("alunos.dat", "wb+");
        if (fp == NULL) {
            printf("nao foi possivel criar o arquivo.\n");
            return 1;
        }
    }

    do {
        printf("\n1. incluir Aluno\n");
        printf("2. alterar Aluno\n");
        printf("3. consultar Aluno\n");
        printf("4. excluir Aluno\n");
        printf("5. mostrar Alunos com Media > 6.0\n");
        printf("0. sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        limpar_buffer();

        switch (opcao) {
            case 1: incluir(fp); break;
            case 2: alterar(fp); break;
            case 3: consultar(fp); break;
            case 4: excluir(fp); break;
            case 5: mostrar_aprovados(fp); break;
            case 0: break;
            default: printf("opcao invalida.\n");
        }
    } while (opcao != 0);

    fclose(fp);
    return 0;
}


void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}


void mostrar_aprovados(FILE *fp) {
    ALUNO a;
    int encontrou = 0;


    fseek(fp, 0, SEEK_SET);

    printf("\nAlunos com Media maior que 6.0:\n");
    

    while (fread(&a, sizeof(ALUNO), 1, fp) == 1) {

        if (a.nome[0] != '*' && a.nome[0] != '\0') {
            float media = (a.nota1 + a.nota2) / 2.0;
            if (media >= 6.0) {
                printf("Nome: %-20s | Notas: %.2f, %.2f | Media: %.2f\n", 
                       a.nome, a.nota1, a.nota2, media);
                encontrou = 1;
            }
        }
    }

    if (!encontrou) {
        printf("nenhum aluno atingiu a media.\n");
    }
}

// b. Funções do Menu de Opções

void incluir(FILE *fp) {
    ALUNO a;
    int pos;

    printf("\ndigite o id (posicao) para incluir o aluno: ");
    scanf("%d", &pos);
    limpar_buffer();

    fseek(fp, pos * sizeof(ALUNO), SEEK_SET);

    if (fread(&a, sizeof(ALUNO), 1, fp) == 1 && a.nome[0] != '*' && a.nome[0] != '\0') {
        printf("ja existe um aluno cadastrado com esse id!\n");
        return;
    }

    printf("nome do aluno: ");
    fgets(a.nome, 81, stdin);
    a.nome[strcspn(a.nome, "\n")] = '\0';

    printf("nota 1: ");
    scanf("%f", &a.nota1);
    printf("nota 2: ");
    scanf("%f", &a.nota2);
    limpar_buffer();

    fseek(fp, pos * sizeof(ALUNO), SEEK_SET);
    fwrite(&a, sizeof(ALUNO), 1, fp);
    
    printf("aluno gravado com sucesso!\n");
}

void alterar(FILE *fp) {
    ALUNO a;
    int pos;

    printf("\ndigite a posicao do aluno que deseja alterar: ");
    scanf("%d", &pos);
    limpar_buffer();

    fseek(fp, pos * sizeof(ALUNO), SEEK_SET);

    if (fread(&a, sizeof(ALUNO), 1, fp) == 1 && a.nome[0] != '*' && a.nome[0] != '\0') {
        printf("\ndados atuais -> Nome: %s | N1: %.2f | N2: %.2f\n", a.nome, a.nota1, a.nota2);
        
        printf("novo nome: ");
        fgets(a.nome, 81, stdin);
        a.nome[strcspn(a.nome, "\n")] = '\0';

        printf("nova Nota 1: ");
        scanf("%f", &a.nota1);
        printf("nova Nota 2: ");
        scanf("%f", &a.nota2);
        limpar_buffer();

        fseek(fp, pos * sizeof(ALUNO), SEEK_SET);
        fwrite(&a, sizeof(ALUNO), 1, fp);
        
        printf("dados alterados com sucesso\n");
    } else {
        printf("aluno nao encontrado ou posicao vazia\n");
    }
}

void consultar(FILE *fp) {
    ALUNO a;
    int pos;

    printf("\ndigite a posicao do aluno que deseja consultar: ");
    scanf("%d", &pos);
    limpar_buffer();

    fseek(fp, pos * sizeof(ALUNO), SEEK_SET);

    if (fread(&a, sizeof(ALUNO), 1, fp) == 1 && a.nome[0] != '*' && a.nome[0] != '\0') {
        printf("\ndados do Aluno: \n");
        printf("nome...: %s\n", a.nome);
        printf("nota 1.: %.2f\n", a.nota1);
        printf("nota 2.: %.2f\n", a.nota2);
        printf("media..: %.2f\n", (a.nota1 + a.nota2) / 2.0);
    } else {
        printf("aluno nao encontrado.\n");
    }
}

void excluir(FILE *fp) {
    ALUNO a;
    int pos;

    printf("\ndigite a posicao do aluno que deseja excluir: ");
    scanf("%d", &pos);
    limpar_buffer();

    fseek(fp, pos * sizeof(ALUNO), SEEK_SET);

    if (fread(&a, sizeof(ALUNO), 1, fp) == 1 && a.nome[0] != '*' && a.nome[0] != '\0') {
        a.nome[0] = '*'; 
        
        fseek(fp, pos * sizeof(ALUNO), SEEK_SET);
        fwrite(&a, sizeof(ALUNO), 1, fp);
        
        printf("aluno excluido com sucesso\n");
    } else {
        printf("aluno nao encontrado para exclusao.\n");
    }
}