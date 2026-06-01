#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Узел списка
struct Node {
    int data;
    struct Node* next;
};

// Создание нового узла
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) return NULL;
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Разворот списка (возвращает новую голову)
struct Node* reverseList(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* curr = head;
    while (curr) {
        struct Node* nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }
    return prev;
}

// Проверка симметричности (палиндромности) списка
bool isSymmetric(struct Node* head) {
    if (head == NULL || head->next == NULL) return true;

    // Шаг 1: поиск середины списка
    struct Node* slow = head;
    struct Node* fast = head;
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    // slow — левая середина (для чётной длины) или центр (для нечётной)

    // Шаг 2: разворот второй половины
    struct Node* secondHalf = reverseList(slow->next);

    // Шаг 3: сравнение первой и второй половин
    struct Node* first = head;
    struct Node* second = secondHalf;
    bool symmetric = true;
    while (second != NULL) {
        if (first->data != second->data) {
            symmetric = false;
            break;
        }
        first = first->next;
        second = second->next;
    }

    // Шаг 4: восстановление второй половины (необязательно, но хороший тон)
    slow->next = reverseList(secondHalf);

    return symmetric;
}

// Вспомогательные функции для тестирования
void pushFront(struct Node** head, int value) {
    struct Node* newNode = createNode(value);
    newNode->next = *head;
    *head = newNode;
}

void printList(struct Node* head) {
    struct Node* cur = head;
    while (cur) {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
}

void freeList(struct Node** head) {
    struct Node* cur = *head;
    while (cur) {
        struct Node* next = cur->next;
        free(cur);
        cur = next;
    }
    *head = NULL;
}

int main() {
    // Создаём симметричный список: 1 -> 2 -> 3 -> 2 -> 1
    struct Node* head = NULL;
    pushFront(&head, 1);
    pushFront(&head, 2);
    pushFront(&head, 3);
    pushFront(&head, 2);
    pushFront(&head, 1);
    printList(head); // 1 -> 2 -> 3 -> 2 -> 1 -> NULL
    printf("Симметричен? %s\n", isSymmetric(head) ? "Да" : "Нет"); // Да

    // Несимметричный: 1 -> 2 -> 3 -> 4
    struct Node* head2 = NULL;
    pushFront(&head2, 4);
    pushFront(&head2, 3);
    pushFront(&head2, 2);
    pushFront(&head2, 1);
    printList(head2); // 1 -> 2 -> 3 -> 4 -> NULL
    printf("Симметричен? %s\n", isSymmetric(head2) ? "Да" : "Нет"); // Нет

    // Пустой список
    struct Node* head3 = NULL;
    printf("Симметричен? %s\n", isSymmetric(head3) ? "Да" : "Нет"); // Да

    // Один элемент
    struct Node* head4 = createNode(42);
    printf("Симметричен? %s\n", isSymmetric(head4) ? "Да" : "Нет"); // Да

    freeList(&head);
    freeList(&head2);
    freeList(&head4);
    return 0;
}