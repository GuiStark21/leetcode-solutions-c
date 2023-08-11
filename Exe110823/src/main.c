#include <stdio.h>
#include <stdlib.h>

//Estrutura do nó
typedef struct node{
    int valor;
    int altura;
    struct node *left , *right;
}No;

//Cria novo nó
No* novoNo(int valor){
    No* novo = malloc(sizeof(No));

    if(novo){
        novo->valor = valor;
        novo->altura = 0;
        novo->left = NULL;
        novo->right = NULL;
    }
    return novo;
}

//Função que retorna o maior
int maior(int a, int b){
    if(a>b){
        return a;
    }else{
        return b;
    }
}
//Função que retorna altura do nó
int alturaNo(No *no){
    if(no==NULL){
        return -1;
    }else{
        return no->altura;
    }
}

//Função fator balanceamento
int fatorBalance(No *no){
    return alturaNo(no->left)-alturaNo(no->right);
}
//Inserir nó
No* inserir(No *raiz, int valor){
    if(raiz==NULL){
       return  novoNo(valor);
    } else{
        if(valor<raiz->valor){
            raiz->left = inserir(raiz->left, valor);
        } else if(valor > raiz->valor){
            raiz->right = inserir(raiz->right, valor);
            }
     }

    raiz->altura = maior(alturaNo(raiz->left), alturaNo(raiz->right)) +1;

return raiz;
}



int main(){
    int valor;
    printf("Digite a quantidade de nos\n");
    scanf("%d", &valor);

    return 0;
}
