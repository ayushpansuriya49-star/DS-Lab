#include <stdio.h>
#include <stdlib.h>
struct node
{
    int info;
    struct node *link;
};
struct node *first = NULL;

void display(struct node *first)
{
    struct node *temp = first;
    if (temp == NULL)
    {
        printf("List is null");
    }
    while (temp != NULL)
    {
        printf("%d-> ", temp->info);
        temp = temp->link;
    }
    printf("NULL");
}

void insAtFirst(int x)
{
    struct node *new = (struct node *)malloc(sizeof(struct node));

    new->info = x;
    new->link = first;
    first = new;
}

void insAtLast(int y)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));

    newNode->info = y;
    newNode->link = NULL;

    if (first == NULL)
    {
        first = newNode;
        return;
    }
    struct node *save = first;

    while (save->link != NULL)
    {
        save = save->link;
    }

    save->link = newNode;
    printf("%d inserted at last", y);
}

int countNodes(struct node *first) {
    int count = 0;
    while (first) {
        count++;
        first = first->link;
    }
    return count;
}

// Function to swap Kth node from beginning with Kth node from end
void swapKth(struct node* head_ref, int k) {
    int n = countNodes(head_ref);

    // If k is more than number of nodes
    if (k > n) return;

    // If swapping same node (middle in odd length list)
    if (2*k - 1 == n) return;

    // Find Kth node from beginning
    struct node* x_prev = NULL;
    struct node* x = head_ref;
    for (int i = 1; i < k; i++) {
        x_prev = x;
        x = x->link;
    }

    // Find Kth node from end
    struct node* y_prev = NULL;
    struct node* y = head_ref;
    for (int i = 1; i < n - k + 1; i++) {
        y_prev = y;
        y = y->link;
    }
     if (x_prev) x_prev->link = y;
    else head_ref = y;

    // If y_prev exists, link it to x
    if (y_prev) y_prev->link = x;
    else head_ref = x;

    // Swap next pointers
    struct node* temp = x->link;
    x->link = y->link;
    y->link = temp;
}

int main()
{

    printf("enter an element to insert at first");
    int x, y, z;
    scanf("%d", &x);
    scanf("%d", &y);
    scanf("%d", &z);

    insAtLast(x);
    insAtLast(y);
    insAtLast(z);
    insAtLast(x);
     insAtLast(y);
    
    printf("before swaping\n");
    display(first);
    printf("enter k");
    int k;
    scanf("%d",&k);
    printf("after swaping\n");

    swapKth(first, k);
    display(first);
}