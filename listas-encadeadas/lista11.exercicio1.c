#include <stdio.h>
#include <stdlib.h>

struct elemento {
float info; /* Valor real armazenado */
struct elemento *prox; /* Ponteiro para o próximo elemento */
};
typedef struct elemento Elemento;

Elemento* filtra(Elemento* lst, float min, float max);
Elemento* lstCria();
Elemento* lstInsere(Elemento* lst, float valor);
void lstLibera(Elemento* lst);


int main (){
    Elemento* lista = lstCria();
    float valor;
    int escolha = 1;

    do {
      printf("Digite um valor (ou 0 para sair): ");
      scanf(" %f", &valor);
        if (valor != 0) {
            lista = lstInsere(lista, valor);
        } else {
            escolha = 0;
        }

    } while (escolha != 0);

    printf("lista original: ");
    Elemento* aux = lista;
    while (aux != NULL) {
        printf("%f ", aux->info);
        aux = aux->prox;
    }

    lista = filtra(lista, 10.0, 20.0);

    printf("\nlista filtrada: ");
    aux = lista;
    while (aux != NULL) {
        printf("%f ", aux->info);
        aux = aux->prox;
    }

    lstLibera(lista);
    return 0;
}

Elemento* filtra(Elemento* lst, float min, float max) {
    if (lst == NULL){

        return NULL;
    }

    Elemento* anterior = NULL;
    Elemento* atual = lst;
    while (atual != NULL){
        if (atual->info < min || atual->info > max) {
            Elemento* temp = atual;
            atual = atual->prox;
        
            if (anterior == NULL) {
                lst = atual;
            } else {
                anterior->prox = atual;
            }

            free(temp);
    }
        else {
            anterior = atual;
            atual = atual->prox;
        }
    }
    return lst;
}

Elemento* lstCria() {

    return NULL;
}

Elemento* lstInsere(Elemento* lst, float valor) {
    Elemento* novo_no = (Elemento*) malloc(sizeof(Elemento));
    if (novo_no == NULL) {
        printf("memoria insuficiente.\n");
        exit(1);
    }
    novo_no->info = valor;
    novo_no->prox = lst;
    return novo_no;
}

void lstLibera(Elemento* lst) {
    Elemento* atual = lst;
    Elemento* proximo;

    while (atual != NULL) {
        proximo = atual->prox;
        free(atual);
        atual = proximo;
    }
}