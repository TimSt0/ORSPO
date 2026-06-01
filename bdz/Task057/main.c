#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
    int data;
    struct Node* next;
};

// Добавляем typedef для удобства
typedef struct Node Node;

Node* create_node(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return NULL;
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void push_back(Node** head, int value) {
    Node* newNode = create_node(value);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
}

void free_list(Node* head) {
    Node* current = head;
    while (current != NULL) {
        Node* next = current->next;
        free(current);
        current = next;
    }
}

bool no_cycle(struct Node* head) {
    struct Node* slow = head;
    struct Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            return false;   // цикл найден
        }
    }
    return true;            // цикла нет
}

void freeCyclicList(Node* head, Node* cycleStart) {
    if (!head) return;
    Node* cur = head;
    // Ищем узел, который указывает на начало цикла
    while (cur->next != cycleStart && cur->next != NULL) {
        cur = cur->next;
    }
    if (cur->next == cycleStart) {
        cur->next = NULL; // разрываем петлю
    }
    free_list(head);      // теперь список линейный
}

int main() {
    // 1. Список без цикла
    Node* listNoCycle = NULL;
    push_back(&listNoCycle, 1);
    push_back(&listNoCycle, 2);
    push_back(&listNoCycle, 3);
    push_back(&listNoCycle, 4);

    printf("Список без цикла: ");
    Node* cur = listNoCycle;
    while (cur) {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
    printf("no_cycle(listNoCycle) = %s\n\n", no_cycle(listNoCycle) ? "true (цикла нет)" : "false (цикл есть)");

    // 2. Список с циклом
    Node* listWithCycle = NULL;
    push_back(&listWithCycle, 1);
    push_back(&listWithCycle, 2);
    push_back(&listWithCycle, 3);
    push_back(&listWithCycle, 4);

    Node* node2 = listWithCycle->next;      // узел со значением 2
    Node* node4 = listWithCycle;
    while (node4->next != NULL) {
        node4 = node4->next;
    }
    node4->next = node2;                    // создаём цикл

    printf("Список с циклом: последний узел 4 указывает на узел 2\n");
    printf("no_cycle(listWithCycle) = %s\n", no_cycle(listWithCycle) ? "true (цикла нет)" : "false (цикл есть)");

    // Освобождение памяти
    free_list(listNoCycle);
    freeCyclicList(listWithCycle, node2);

    return 0;
}