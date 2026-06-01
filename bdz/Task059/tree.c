#include <stdio.h>
#include <stdlib.h>
#include "tree.h"

Node* create_node(int key) {
  Node* newNode = (Node*)malloc(sizeof(struct Node));
  newNode->key=key;
  newNode->left = NULL;
  newNode->right = NULL;
  return newNode;
}

Node* insert(Node* root, int key) {
  if (root == NULL){
    return create_node(key);
  }
  if (key < root->key){
    root->left = insert(root->left,key);
  } else if (key > root->key){
    root->right = insert(root->right,key);
  }
  return root;
}

Node* search(Node* root, int key) {
  if (root == NULL) return root;
  if (root->key == key) return root;
  if (key < root->key){
  return search(root->left,key);
  }
  else {
    return search(root->right,key);
  }
}

static Node* find_min(Node* root) {
  if (root == NULL) return NULL;
  Node* current = root;
  while (current->left != NULL){
    current = current->left;
  }
  return current;
}

Node* delete(Node* root, int key) {
  if (root == NULL) return NULL;

  if (key < root->key){
    root->left = delete(root->left,key);
  }
  else if (key > root->key){
    root->right = delete(root->right,key);
  }
  else {
    if (root->left == NULL) {
      Node* tmp = root->right;
      free(root);
      return tmp;
    } else if (root->right == NULL){
      Node* tmp = root->left;
      free(root);
      return tmp;
    }

    Node* tmp = find_min(root->right);
    root->key = tmp->key;
    root->right = delete(root->right,tmp->key);
  }
  return root;
}

void inorder(Node* root) {
  if (root == NULL) return;
  inorder(root->left);
  printf("%d ",root->key);
  inorder(root->right);
}

void free_tree(Node* root) {
  if (root == NULL) return;
  free(root->left);
  free(root->right);
  free(root);
}