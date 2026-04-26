#ifndef ARQ_H
#define ARQ_H

typedef struct{
    //minhas infos, essa struct e o pacote de dados da pilha
}info;

struct nodoPDE{
    info dados;
    struct nodoPDE* abaixo;
    struct nodoPDE* acima;
};

struct pilha{
    struct nodoPDE* topo;
    int tamPilha;
};

struct pilha * cria(void);
int vazia(struct pilha *pilha);
int empilha(info *registros, struct pilha *pilha);
int desempilha(info *registros, struct pilha *pilha);
int busca(info *registros, struct pilha *pilha);
void reinicia(struct pilha *pilha);
struct pilha *destroi(struct pilha *pilha);

#endif
