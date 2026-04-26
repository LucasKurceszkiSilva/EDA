#ifndef ARQ_H
#define ARQ_H

#include "stdio.h"
#include "stdlib.h"
#include "string.h"
#define SIM 1
#define NAO 0
#define SUCESSO 1
#define FRACASSO 0

typedef struct ponto{  	
	float x;
	float y;
}info;


struct noPSE{	
	info dados;
	struct noPSE *abaixo;
};	

struct pilha{ 
	struct noPSE *topo;
	int tamPilha;
};

struct pilha * cria(void);
int vazia(struct pilha *pil);
int empilha(info *reg, struct pilha *pil);
int desempilha(info *reg, struct pilha *pil);
int busca(info *reg, struct pilha *pil);
void reinicia(struct pilha *pil);
struct pilha *destroi(struct pilha *pil);

#endif
