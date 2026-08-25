#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;    
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node* root, int data) {
    if (root == NULL)
        return createNode(data);

    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);

    return root;
}

int findLevel(struct Node* root, int key, int level) {
    if (root == NULL)
        return -1;

    if (root->data == key)
        return level;

    if (key < root->data)  
        return findLevel(root->left, key, level + 1);
    else
        return findLevel(root->right, key, level + 1);
}

int main() {
    struct Node* root = NULL;
    int n, value, key, level;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter nodes: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("Enter node to find level: ");
    scanf("%d", &key);

    level = findLevel(root, key, 0);

    if (level == -1)
        printf("Node not found in BST.\n");
    else
        printf("Level of node %d = %d\n", key, level);

    return 0;
}
