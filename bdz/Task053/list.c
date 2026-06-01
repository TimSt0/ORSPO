#include <stdio.h>
#include <stdlib.h>
#include "list.h"

// Создание нового узла
Node* create_node(int value) {
   Node* newNode = (Node*)malloc(sizeof(struct Node));
   newNode->data = value;
   newNode->next = NULL;
   return newNode;
}

// Добавление в конец
void push_back(Node** head, int value) {
   Node* newNode =  create_node(value);
   if (!newNode) return;
   if (*head == NULL){
      *head = newNode;
      return;
   }
   Node* current = *head;
   while (current->next != NULL){
      current = current->next;
   }
   current->next = newNode;
}

// Вставка по индексу (0 — в начало)
void insert_at(Node** head, int value, int index) {
   if (index < 0) return;
   Node* newNode = create_node(value);
   if (!newNode) return;
   if (index == 0) {
      newNode->next = *head;
      *head = newNode;
      return;
   }
   Node* current = *head;
   for (int i = 0; i < index -1; i++){
      if (current == NULL){
         free(newNode);
         return;
      }
      current = current->next;
  }
  if (current == NULL){
   free(newNode);
   return;
  }
  newNode->next = current->next;
  current->next = newNode;
}

// Удаление по значению (первое вхождение)
void delete_value(Node** head, int value) {
   if (*head == NULL) return;
   Node* current = (*head)->next;
   Node* previous = *head;

   if ((*head)->data == value){
      Node* tmp = *head;
      *head = (*head)->next;
      free(tmp);
      return;
   }
   while (current != NULL &&current->data != value) {
      current = current->next;
      previous = previous->next;
   }
   if (current == NULL) return;

   if (current->next == NULL){
      previous->next = NULL;
      free(current);
      return;
   }
   if (current->next != NULL){
      previous->next = current->next;
      free(current);
      return;
   }

}

// Поиск элемента
Node* find(Node* head, int value) {
    if (head == NULL) return NULL;
   Node* current = head;
   while (current != NULL){
      if (current->data == value){
         return current;
      }
      current = current->next;
   }
   return NULL;
}

// Вывод списка
void print_list(Node* head) {
  Node* current = head;
   while (current != NULL){
      printf("%d", current->data);
      if (current->next != NULL) printf("->");
      current = current->next;
   }
   printf("->NULL\n");
}

// Освобождение памяти
void free_list(Node* head) {
   Node* current = head;
   while (current != NULL){
      Node* next = current->next;
      free(current);
      current = next;
   }
}

