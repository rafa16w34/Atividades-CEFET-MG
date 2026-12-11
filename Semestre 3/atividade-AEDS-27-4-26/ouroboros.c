#define MAX 10

typedef struct item{

    int dado;

}item;

typedef struct lista{

    item List [MAX];

    int primeiro;
    int ultimo;

}lista;


void vazia(lista *L){

    L->primeiro = 0;
    L->ultimo = 0;

}


void inserir(lista *L){}

void excluir(lista*L){

    


}