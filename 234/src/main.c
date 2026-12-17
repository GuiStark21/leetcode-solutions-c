#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// Definição da estrutura ListNode para a lista ligada
struct ListNode {
    int val;
    struct ListNode* next;
};

// Função para inverter a lista ligada
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* current = head;
    struct ListNode* next;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

// Função para verificar se a lista é um palíndromo
bool isPalindrome(struct ListNode* head) {
    // Caso base: Se a lista está vazia ou tem apenas um elemento, é um palíndromo
    if (head == NULL || head->next == NULL)
        return true;

    // Encontrar o meio da lista usando o algoritmo do "tortoise and hare"
    struct ListNode* slow = head;
    struct ListNode* fast = head;

    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Inverter a segunda metade da lista a partir do meio
    struct ListNode* secondHalfStart = reverseList(slow->next);

    // Comparar a primeira metade com a segunda metade invertida
    struct ListNode* firstHalf = head;
    struct ListNode* secondHalf = secondHalfStart;
    bool result = true;

    while (secondHalf != NULL) {
        if (firstHalf->val != secondHalf->val) {
            result = false;
            break;
        }

        firstHalf = firstHalf->next;
        secondHalf = secondHalf->next;
    }

    // Desfazer a inversão para devolver a lista ao estado original
    // (sem isso, parte dos nós fica inacessível e não é liberada)
    slow->next = reverseList(secondHalfStart);

    return result;
}

// Função auxiliar para criar um novo nó na lista
struct ListNode* newNode(int val) {
    struct ListNode* node = (struct ListNode*)malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

// Função para imprimir a lista ligada (apenas para fins de teste)
void printList(struct ListNode* head) {
    struct ListNode* current = head;
    while (current != NULL) {
        printf("%d -> ", current->val);
        current = current->next;
    }
    printf("NULL\n");
}

// Função para liberar a memória da lista ligada
void freeList(struct ListNode* head) {
    struct ListNode* current = head;
    while (current != NULL) {
        struct ListNode* next = current->next;
        free(current);
        current = next;
    }
}

int main() {
    // Exemplo de teste
    struct ListNode* head = newNode(1);
    head->next = newNode(2);
    head->next->next = newNode(2);
    head->next->next->next = newNode(1);

    printf("Lista: ");
    printList(head);

    bool result = isPalindrome(head);
    if (result)
        printf("A lista é um palíndromo.\n");
    else
        printf("A lista não é um palíndromo.\n");

    freeList(head);
    return 0;
}
