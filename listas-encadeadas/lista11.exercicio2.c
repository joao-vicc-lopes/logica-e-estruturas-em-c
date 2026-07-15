#include <stdio.h>
#include <stdlib.h>

struct elemento {
int info; /* Valor inteiro armazenado */
struct elemento *prox; /* Ponteiro para o próximo elemento */
};
typedef struct elemento Elemento;

Elemento* copia(Elemento* lst);
void liberaLista(Elemento* lst);

int main(){
    int n;
    printf("digite o numero de elementos da lista: ");
    scanf(" %d", &n);

    Elemento *lista1 = (Elemento *) malloc(n * sizeof(Elemento));
    if (lista1 == NULL) {
        printf("memoria insuficiente.\n");
        return 1;
    }
    for (int i = 0; i < n; i++){
        printf("digite o valor do elemento %d: ", i+1);
        scanf(" %d", &lista1[i].info);
        if (i < n-1) {
            lista1[i].prox = &lista1[i+1];
        } else {
            lista1[i].prox = NULL;
        }
    }

    printf("lista 1: ");
    for (int i = 0; i < n; i++){
        printf("%d ", lista1[i].info);
    }

    Elemento *lista2 = copia(lista1);

    printf("\nlista 2 (copia): ");
    Elemento *aux = lista2;
    while (aux != NULL) {
        printf("%d ", aux->info);
        aux = aux->prox;
    }
    free(lista1);
    liberaLista(lista2);

    return 0;

}

Elemento* copia(Elemento* lst) {
    if (lst == NULL) {
        return NULL;
    }

    Elemento* novo_no = (Elemento*) malloc(sizeof(Elemento));
    novo_no->info = lst->info;
    
    novo_no->prox = copia(lst->prox);

    return novo_no;
}

void liberaLista(Elemento* lst) {
    Elemento* atual = lst;
    Elemento* proximo;

    while (atual != NULL) {
        proximo = atual->prox;
        free(atual);
        atual = proximo;
    }
}