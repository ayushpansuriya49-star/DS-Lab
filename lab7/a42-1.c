#include <stdio.h>
#include <stdlib.h>
struct node
{
    int info;
    struct node *link;
};
struct node *first = NULL;

void display(struct node *first);
void insAtFirst(int x);
void insAtLast(int);
void dltFromFirst();
void dltFromLast();
void insSpecific(int, int);
void dltSpecific(int x);

int main()
{

    printf("enter an element to insert at first");
    int x;
    scanf("%d", &x);

    insAtFirst(x);
     insAtFirst(x);

    printf("enter an element to insert at last");
    int y;
    scanf("%d", &y);

    insAtLast(y);
     insAtLast(y);
    display(first);

    // printf("after delete from first");
    // dltFromFirst();
    // display(first);

    // printf("after delete from last");
    // dltFromLast();
    // display(first);
    printf("eneter a number to insert at specific location: ");
    int a;
    scanf("%d",&a);
    insSpecific(y,a);
    display(first);
    
    dltSpecific(a);
    display(first);
    return 0;

}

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

void insAtFirst(int x)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));

    newNode->info = x;
    newNode->link = first;
    first = newNode;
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

void dltFromFirst()
{
    if (first == NULL)
    {
        printf("List is empty\n");
        return;
    }
    struct node *temp = first;
    first = first->link;
    free(temp);
}

void dltFromLast()
{
    if (first == NULL)
    {
        printf("List is empty\n");
        return;
    }
    if (first->link == NULL)
    {
        free(first);
        first = NULL;
        return;
    }
    struct node *save = first;
    struct node *prev = NULL;
    while (save->link != NULL)
    {
        prev = save;
        save = save->link;
    }
    prev->link = NULL;
    free(save);
}

void insSpecific(int x, int y)
{
    struct node *new = (struct node *)malloc(sizeof(struct node));

    new->info = y;
    new->link = NULL;

    struct node *save = first;
    struct node *prev = NULL;

    while (save != NULL && save->info != x)
    {
        prev = save;
        save = save->link;
    }

    if (save == NULL)
    {
        printf("Node with value %d not found\n", x);
        free(new);
        return;
    }

    new->link = save->link;
    save->link = new;
}

void dltSpecific(int x) {
    if (first == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *save = first;
    struct node *prev = NULL;

    // Traverse until we find x
    while (save != NULL && save->info != x) {
        prev = save;
        save = save->link;
    }

    // If not found
    if (save == NULL) {
        printf("Element %d not found\n", x);
        return;
    }

    // If deleting the first node
    if (prev == NULL) {
        first = save->link;
    } else {
        prev->link = save->link;
    }

    free(save);
}
