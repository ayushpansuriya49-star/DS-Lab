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
    printf("NULL\n");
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

void swapPairs() {
    if (first == NULL || first->link == NULL) return; 

    struct node *prev = NULL;
    struct node *curr = first;
    first = curr->link; 

    while (curr != NULL && curr->link != NULL) {
        struct node *next = curr->link;
        struct node *nextPair = next->link;

        next->link = curr;
        curr->link = nextPair;

        if (prev != NULL) {
            prev->link = next;
        }

        prev = curr;
        curr = nextPair;
    }
}

void main(){
    printf("enter element to insert: ");
    int x;
    scanf("%d",&x);

    insAtLast(x);
    insAtLast(x+1);
    insAtLast(x+2);
    insAtLast(x+3);
    insAtLast(x+4);
    insAtLast(x+5);

    display(first);

    swapPairs();
    display(first);
}
