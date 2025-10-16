#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Node {
    char city[20];
    struct Node* left;
    struct Node* right;
};
struct Node* newNode(char city[]) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    strcpy(node->city, city);
    node->left = node->right = NULL;
    return node;
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%s -> ", root->city);
        inorder(root->right);
    }
}
int main() {
    struct Node* root = newNode("Hyderabad");
    root->left = newNode("Delhi");
    root->right = newNode("Mumbai");
    root->left->left = newNode("Calcutta");
    root->left->right = newNode("Chennai");

    printf("City traversal (Inorder): ");
    inorder(root);
    return 0;
}
