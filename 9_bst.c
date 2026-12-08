#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* newNode(int val) {
    struct node* n = (struct node*)malloc(sizeof(struct node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

struct node* insert(struct node* root, int val) {
    if (root == NULL) return newNode(val);
    if (val < root->data) root->left = insert(root->left, val);
    else if (val > root->data) root->right = insert(root->right, val);
    return root;
}

struct node* minNode(struct node* root) {
    while (root && root->left) root = root->left;
    return root;
}

struct node* deleteNode(struct node* root, int key) {
    if (root == NULL) return NULL;
    if (key < root->data) root->left = deleteNode(root->left, key);
    else if (key > root->data) root->right = deleteNode(root->right, key);
    else {
        if (root->left == NULL) {
            struct node* temp = root->right;
            free(root);
            return temp;
        }
        if (root->right == NULL) {
            struct node* temp = root->left;
            free(root);
            return temp;
        }
        struct node* succ = minNode(root->right);
        root->data = succ->data;
        root->right = deleteNode(root->right, succ->data);
    }
    return root;
}

void inorder(struct node* r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}

void preorder(struct node* r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}

void postorder(struct node* r) {
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}

int main() {
    struct node* root = NULL;
    int ch, val;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Inorder 4.Preorder 5.Postorder 6.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) { scanf("%d", &val); root = insert(root, val); }
        else if (ch == 2) { scanf("%d", &val); root = deleteNode(root, val); }
        else if (ch == 3) { inorder(root); printf("\n"); }
        else if (ch == 4) { preorder(root); printf("\n"); }
        else if (ch == 5) { postorder(root); printf("\n"); }
        else if (ch == 6) break;
    }
    return 0;
}
