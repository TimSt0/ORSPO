#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* create_node(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) return NULL;
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void push_back(struct Node** head, int value) {
    struct Node* newNode = create_node(value);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
}

void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void free_list(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        struct Node* next = current->next;
        free(current);
        current = next;
    }
}

// Слияние двух отсортированных списков (без создания новых узлов)
struct Node* mergeTwoLists(struct Node* list1, struct Node* list2) {
    struct Node* result = NULL;
    struct Node** tail = &result;

    while (list1 != NULL && list2 != NULL) {
        if (list1->data <= list2->data) {
            *tail = list1;
            list1 = list1->next;
        } else {
            *tail = list2;
            list2 = list2->next;
        }
        tail = &((*tail)->next);
    }
    *tail = (list1 != NULL) ? list1 : list2;
    return result;
}

int main() {
    // Создаём первый отсортированный список: 1 -> 3 -> 5
    struct Node* list1 = NULL;
    push_back(&list1, 1);
    push_back(&list1, 3);
    push_back(&list1, 5);

    // Создаём второй отсортированный список: 2 -> 4 -> 6
    struct Node* list2 = NULL;
    push_back(&list2, 2);
    push_back(&list2, 4);
    push_back(&list2, 6);

    printf("Список 1: ");
    printList(list1);
    printf("Список 2: ");
    printList(list2);

    // Слияние
    struct Node* merged = mergeTwoLists(list1, list2);
    printf("Объединённый отсортированный список: ");
    printList(merged);

    // Освобождаем память (узлы из list1 и list2 теперь находятся в merged)
    free_list(merged);

    return 0;
}