#include <stdio.h>
#include <stdlib.h>

// Definição da estrutura do nó da lista encadeada
struct Node {
    int value;
    struct Node* next;
};

// Função para criar um novo nó na lista encadeada
struct Node* createNode( int value ) {
    struct Node* newNode = ( struct Node* )malloc( sizeof( struct Node ) );
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

// Função para inserir um nó em ordem decrescente na lista encadeada
void insertDescending( struct Node** head, int value ) {
    struct Node* newNode = createNode( value );

    if ( *head == NULL || value >= (*head)->value ) {
        newNode->next = *head;
        *head = newNode;
    } else {
        struct Node* current = *head;
        while ( current->next != NULL && value < current->next->value ) {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
    }
}

// Função para desenfileirar um elemento da lista encadeada
int dequeue( struct Node** head ) {
    if ( *head == NULL ) {
        return 0;
    }
    int value = ( *head )->value;
    struct Node* temp = *head;
    *head = ( *head )->next;
    free( temp );
    return value;
}

// Função para calcular o mínimo número de segundos necessários
int fillCups( int* amount ) {
    struct Node* pq = NULL;
    for ( int i = 0; i < 3; i++ ) {
        insertDescending( &pq, amount[i] );
    }

    int time = 0;
    while ( pq->value != 0 ) {
        time 
    ++;
        int temp = dequeue(&pq) - 1;
        int temp2 = dequeue(&pq) - 1;
        insertDescending(&pq, temp);
        insertDescending(&pq, temp2);
    }

    // Libera a memória alocada para a lista encadeada
    while (pq != NULL) {
        struct Node* temp = pq;
        pq = pq->next;
        free(temp);
    }

    return time;
}

int main() {
    int amount[3] = {88,55,76};
    int result = fillCups(amount);
    printf("O mínimo número de segundos necessários é: %d\n", result);
    return 0;
}