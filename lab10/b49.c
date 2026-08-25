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

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void insGCD(){
    struct node *prev = first;
    struct node *curr = first->link;

    while(curr != NULL){
        int g = gcd(prev->info, curr->info);

        struct node *gcdNode = (struct node*)malloc(sizeof(struct node));
        gcdNode->info = g;

        gcdNode->link = curr;
        prev->link = gcdNode;

        prev = curr;
        curr = curr->link;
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
    display(first);

    printf("after inserted GCD\n");
    insGCD();
    display(first);
   
}