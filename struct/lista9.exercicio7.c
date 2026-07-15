#include <stdio.h>
#include <string.h>

struct aluno {
int mat; /* Matricula do aluno */
char nome[81]; /* Nome do aluno */
};
typedef struct aluno Aluno;
struct prova {
Aluno a; /* Aluno que fez a prova */
float q1, q2, q3, q4; /* Nota em cada questao */
};
typedef struct prova Prova;

void ordena(int n, Prova** v);
int compara(Prova* p1, Prova* p2);
void troca(Prova** p1, Prova** p2);

int main(){
    Prova *provas[3] = {
        &(Prova){{123, "Maria"}, 6.0, 6.0, 6.0, 6.0},
        &(Prova){{456, "Ana"}, 6.0, 6.0, 6.0, 6.0},
        &(Prova){{789, "Sandra"}, 7.0, 7.0, 7.0, 7.0}
    };

    ordena(3, provas);

    for (int i = 0; i < 3; i++) {
        printf("Matricula: %d, Nome: %s, Media: %.2f\n", provas[i]->a.mat, provas[i]->a.nome, (provas[i]->q1 + provas[i]->q2 + provas[i]->q3 + provas[i]->q4) / 4.0);
    }


    return 0;
}

int compara(Prova* p1, Prova* p2){
    float media1 = (p1->q1 + p1->q2 + p1->q3 + p1->q4) / 4.0;
    float media2 = (p2->q1 + p2->q2 + p2->q3 + p2->q4) / 4.0;

    if (media1 < media2) {
        return 1;
    }
    else if (strcmp(p1->a.nome, p2->a.nome) > 0) {
        return 1;
    }
    else {
        return 0;
    }
}

void troca(Prova** p1, Prova** p2){
    Prova* temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

void ordena(int n, Prova** v)
{
int fim,i;
for(fim=n-1; fim>0; fim--)
for(i=0; i<fim; i++)
if(compara(v[i],v[i+1]))
troca(&v[i],&v[i+1]);

}