#include <stdio.h>
#include <stdlib.h>
#include "list.h"

Node* create_node(int value) {
  Node* newNode = (Node*)malloc(sizeof(struct Node));
  if (!newNode) return NULL;
  newNode->data = value;
  newNode->prev = NULL;
  newNode->next = NULL;
  return newNode;
}

void push_back(Node** head, int value) {
  Node* newNode = create_node(value);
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
  newNode->prev = current;
}

void insert_at(Node** head, int value, int index) {
  if (index < 0) return;
  Node* newNode = create_node(value);
  if (!newNode) return;

  if (index == 0){
    newNode->next = *head;
    if (*head != NULL){
      (*head)->prev = newNode;
    }
    *head = newNode;
    return;
  }

  Node* current = *head;
  for (int i = 0; i < index -1; i++){
    if (current == NULL){
      free(current);
      return;
    }
    current = current->next;
  }

  newNode->next = current->next;
  newNode->prev = current;

  if (current->next != NULL){
    current->next->prev = newNode;
  }
  current->next = newNode;
}

void delete_value(Node** head, int value) {
  if (*head == NULL) return;
  Node* current = *head;

  if (current->data == value){
    *head = current->next;
    if (*head != NULL){
      (*head)->prev = NULL;
    }
    free(current);
    return;
  }

  while (current != NULL && current->data != value) {
    current = current->next;
  }
  if (current == NULL) return;

  if (current->prev != NULL){
    current->prev->next = current->next;
  }

  if (current->next != NULL){
    current->next->prev = current->prev;
  }
  free(current);
}

Node* find(Node* head, int value) {
  Node* current =  head;
  while (current != NULL){
    if (current->data == value) return current;
    current = current->next;
  }
  return NULL;
}

void free_list(Node* head) {
  Node* current = head;
  while (current != NULL){
    Node* next = current->next;
    free(current);
    current = next;
  }
}

void print_list(Node* head) {
  Node* current = head;
  while (current != NULL) {
    printf("%d",current->data);
    if (current->next != NULL) printf("<->");
    current = current->next;
  }
  printf("-> NULL\n");
}

void print_list_reverse(Node* head) {
  if (head == NULL){
    printf("NULL\n");
    return;
  }
  Node* current = head;
  while (current->next != NULL) {
    current = current->next;
  }
  while (current != NULL) {
    printf("%d",current->data);
    if (current->prev != NULL) printf("<->");
    current = current->prev;
  }
  printf("<- NULL\n");
}