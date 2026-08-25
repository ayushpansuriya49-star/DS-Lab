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
        printf("%d ", temp->info);
        temp = temp->link;
    }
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

void sort()
{
    struct node *prev = first;
    struct node *curr = first->link;
    struct node *next = curr->link;


    while(curr!=NULL && curr->link!=NULL){
        if (prev->info > curr->info)
            {
                prev->link = curr->link;
                curr->link = prev;
                first = curr;
            }
            curr = next;
            next = next->link;
    }
}

void sortInfo()
{
    if (first == NULL || first->link == NULL)
        return; // empty or single node list

    struct node *i, *j;
    int temp;

    for (i = first; i->link != NULL; i = i->link)
    {
        for (j = i->link; j != NULL; j = j->link)
        {
            if (i->info > j->info)
            {
                // swap data
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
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

    printf("before sorting");
    display(first);

    sortInfo();

    printf("\nafter sorting\n");
    display(first);
}