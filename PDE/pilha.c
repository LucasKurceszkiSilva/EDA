#include <stdio.h>
#include <stdlib.h>
#include "arq.h"

struct pilha * cria(void)
{
    struct pilha *pil = NULL;
    pil = (struct pilha *)malloc(sizeof(struct pilha));

    if(pil){
        pil->topo = NULL;
        pil->tamPilha = 0;
    }
    return pil;
}

int vazia(struct pilha *pilha)
{
    if(pilha == NULL || pilha->topo == NULL) return 1;
    return 0;
}

int empilha(info *registros, struct pilha *pilha)
{
    if(pilha == NULL) return 0;
    struct nodoPDE *auxiliar = NULL;
    auxiliar = (struct nodoPDE *)malloc(sizeof(struct nodoPDE));
    if(auxiliar == NULL) return 0;

    memcpy(&(auxiliar->dados), registros, sizeof(info));

    auxiliar->abaixo = pilha->topo;
    auxiliar->acima = NULL;

    if(pilha->topo != NULL){
        pilha->topo->acima = auxiliar;
    }

    pilha->topo = auxiliar;
    (pilha->tamPilha)++;

    return 1;
}

int desempilha(info *registros, struct pilha *pilha)
{
    struct nodoPDE *auxiliar = NULL;
    if(pilha == NULL || pilha->topo == NULL) return 0;

    memcpy(registros, &(pilha->topo->dados), sizeof(info));
    auxiliar = pilha->topo->abaixo;
    free(pilha->topo);
    pilha->topo = auxiliar;

    if(pilha->topo != NULL){
        pilha->topo->acima = NULL;
    }

    (pilha->tamPilha)--;

    return 1;
}

int busca(info *registros, struct pilha *pilha)
{   
    if(vazia(pilha) == 1) return 0;
    memcpy(registros, &(pilha->topo->dados), sizeof(info));

    return 1;
}

void reinicia(struct pilha *pilha)
{
    if (pilha == NULL) return;  
    struct nodoPDE *atual = pilha->topo;
    struct nodoPDE *proxima;

    while (atual != NULL) {
        proxima = atual->abaixo;
        free(atual);
        atual = proxima;
    }

    pilha->topo = NULL;
    pilha->tamPilha = 0;
}

struct pilha *destroi(struct pilha *pilha)
{
    if (pilha == NULL) return NULL;
    reinicia(pilha);
    free(pilha);
    return NULL;
}

void inverter(struct pilha *pilha) {
    if (pilha == NULL || vazia(pilha)) return;

    struct pilha *aux1 = cria();
    struct pilha *aux2 = cria();
    info temp;

    while (!vazia(pilha)) {
        desempilha(&temp, pilha);
        empilha(&temp, aux1);
    }
    
    while (!vazia(aux1)) {
        desempilha(&temp, aux1);
        empilha(&temp, aux2);
    }

    while (!vazia(aux2)) {
        desempilha(&temp, aux2);
        empilha(&temp, pilha);
    }

    destroi(aux1);
    destroi(aux2);
}
