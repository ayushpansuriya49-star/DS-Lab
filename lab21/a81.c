#include <stdio.h>
#include <stdlib.h>

struct Node {
    char data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(char data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int search(char inorder[], int start, int end, char value) {
    for (int i = start; i <= end; i++) {
        if (inorder[i] == value)
            return i;
    }
    return -1;
}

struct Node* buildTree(char inorder[], char postorder[],
           int inStart, int inEnd, int *postIndex) {

               if (inStart > inEnd)
               return NULL; 
               
    char rootValue = postorder[*postIndex];
    (*postIndex)--;

    struct Node* root = createNode(rootValue);

    int inIndex = search(inorder, inStart, inEnd, rootValue);

    root->right = buildTree(inorder, postorder,
                             inIndex + 1, inEnd, postIndex);

    root->left = buildTree(inorder, postorder,
                            inStart, inIndex - 1, postIndex);

    return root;
}

void preorder(struct Node* root) {
    if (root == NULL)
        return;

    printf("%c ", root->data);
    preorder(root->left);
    preorder(root->right);
}

int main() {
    char inorder[] = {'D', 'B', 'E', 'A', 'F', 'C'};
    char postorder[] = {'D', 'E', 'B', 'F', 'C', 'A'};

    int n = sizeof(inorder) / sizeof(inorder[0]);

    int postIndex = n - 1;

    struct Node* root = buildTree(inorder, postorder,
                                   0, n - 1, &postIndex);

    printf("Preorder traversal of constructed tree: ");
    preorder(root);

    return 0;
    }