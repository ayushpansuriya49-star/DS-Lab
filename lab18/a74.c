#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int data;
    int priority;
} Node;

Node heap[MAX];
int size = 0;

void swap(Node *a, Node *b) {
    Node temp = *a;
    *a = *b;
    *b = temp;
}
void insert(int data, int priority) {
    if (size == MAX) {
        printf("Priority Queue Overflow!\n");
        return;
    }
    heap[size].data = data;
    heap[size].priority = priority;
    int i = size;
    size++;

    while (i != 0 && heap[(i - 1) / 2].priority < heap[i].priority) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

Node delete() {
    if (size <= 0) {
        printf("Priority Queue Underflow!\n");
        Node empty = {-1, -1};
        return empty;
    }
    Node root = heap[0];
    heap[0] = heap[size - 1];
    size--;


    int i = 0;
    while (1) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && heap[left].priority > heap[largest].priority)
            largest = left;
        if (right < size && heap[right].priority > heap[largest].priority)
            largest = right;

        if (largest != i) {
            swap(&heap[i], &heap[largest]);
            i = largest;
        } else {
            break;
        }
    }
    return root;
}
void display() {
    if (size == 0) {
        printf("Priority Queue is empty!\n");
        return;
    }
    printf("Priority Queue elements (data:priority):\n");
    for (int i = 0; i < size; i++) {
        printf("%d:%d  ", heap[i].data, heap[i].priority);
    }
    printf("\n");
}

int main() {
    insert(10, 2);
    insert(20, 5);
    insert(30, 1);
    insert(40, 4);

    display();

    Node n = delete();
    printf("Deleted element: %d with priority %d\n", n.data, n.priority);

    display();

    return 0;
}
