#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

struct Node* copyList(struct Node* head) {
    if (head == NULL) return NULL;

    struct Node* newHead = createNode(head->data);
    struct Node* currentOriginal = head->next;
    struct Node* currentCopy = newHead;

    while (currentOriginal != NULL) {
        currentCopy->next = createNode(currentOriginal->data);
        currentCopy = currentCopy->next;
        currentOriginal = currentOriginal->next;
    }

    return newHead;
}

void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);

    printf("Original List: ");
    printList(head);

    struct Node* copiedHead = copyList(head);

    printf("Copied List:   ");
    printList(copiedHead);

    return 0;
}
