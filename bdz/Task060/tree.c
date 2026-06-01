#include <stdio.h>
#include <stdlib.h>
#include "tree.h"

int height(Node *n) {
     if (n == NULL){
      return 0;
     } else {
      return n->height;
     }
}

int max(int a, int b) {
   if (a > b){
      return a;
   } else {
      return b;
   }
}

Node* create_node(int key) {
   Node *node = (Node*)malloc(sizeof(Node));
   node->key = key;
   node->height = 1;
   node->left = NULL;
   node->right = NULL;
   return node;
}

Node* right_rotate(Node* y) {
   Node *x = y->left;
   Node *T2 = x->right;
   

   x->right = y;
   y->left = T2;


   y->height = max(height(y->left), height(y->right)) + 1;
   x->height = max(height(x->left), height(x->right)) + 1;

   return x;

}

Node* left_rotate(Node* x) {
   Node *y = x->right;
   Node *T2 = y->left;
   

   y->left = x;
   x->right = T2;


   x->height = max(height(x->left), height(x->right)) + 1;
   y->height = max(height(y->left), height(y->right)) + 1;

   return y;
}

int get_balance(Node* n) {
   return (n == NULL) ? 0 : height(n->left) - height(n->right);
}

Node* search(Node* root, int key) {
   if (root == NULL || root->key == key)
        return root;
    if (key < root->key)
        return search(root->left, key);
    else
        return search(root->right, key);
}

//пизда
Node* insert(Node* node, int key) {
   if (node == NULL)
      return create_node(key);
   if (key < node->key)
      node->left = insert(node->left, key);
   else if (key > node->key)
      node->right = insert(node->right, key);
   else 
      return node;

   node->height = 1 + max(height(node->left), height(node->right));

   int balance = get_balance(node);

   if (balance > 1 && key < node->left->key){
      return right_rotate(node);
   }

   if (balance < -1 && key > node->right->key){
      return left_rotate(node);
   }

   if (balance > 1 && key > node->left->key) {
      node->left = left_rotate(node->left);
      return right_rotate(node);
    }

   if (balance < -1 && key < node->right->key) {
      node->right = right_rotate(node->right);
      return left_rotate(node);
   }

   return node;
}

static Node* find_min(Node* node) {
    Node* current = node;
    while (current->left != NULL)
        current = current->left;
    return current;
}

//пизда
Node* delete(Node* root, int key) {
   if (root == NULL){
      return root;
   }

   if (key < root->key){
      root->left = delete(root->left, key);
   }
   else if (key > root->key){
      root->right = delete(root->right, key);
   }
   else {
      if ((root->left == NULL) || (root->right == NULL)) {
         Node *temp = root->left ? root->left : root->right;
         if (temp == NULL) {
            temp = root;
            root = NULL;
         } else {
            *root = *temp; 
         }
         free(temp);
      } else {
         Node* temp = find_min(root->right);
         root->key = temp->key;
         root->right = delete(root->right, temp->key);
      }
    }

    if (root == NULL)
        return root;

    root->height = 1 + max(height(root->left), height(root->right));

    int balance = get_balance(root);

    if (balance > 1 && get_balance(root->left) >= 0)
        return right_rotate(root);

    if (balance > 1 && get_balance(root->left) < 0) {
        root->left = left_rotate(root->left);
        return right_rotate(root);
    }

    if (balance < -1 && get_balance(root->right) <= 0)
        return left_rotate(root);

    if (balance < -1 && get_balance(root->right) > 0) {
        root->right = right_rotate(root->right);
        return left_rotate(root);
    }

    return root;
}

void inorder(Node* root) {
   if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->key);
        inorder(root->right);
    }
}

void free_tree(Node* root) {
   if (root != NULL) {
        free_tree(root->left);
        free_tree(root->right);
        free(root);
    }
}