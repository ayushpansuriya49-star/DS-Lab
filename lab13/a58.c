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
        printf("%d\n", temp->info);
        temp = temp->link;
    }
    printf("NULL\n");
}


void push(int y)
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


int pop()
{
    if (first == NULL)
    {
        printf("List is empty\n");
        return -1;
    }

    struct node *save = first;
    struct node *prev = NULL;

    while (save->link != NULL)
    {
        prev = save;
        save = save->link;
    }

    int value = save->info;
    if (prev == NULL)
    {
        first = NULL;
    }
    else
    {
        prev->link = NULL;
    }
    free(save);
    return value;
}

int main() {
    int choice, val, poped;

    while (1) {
        printf("\n--- Stack Menu ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2: {
                poped = pop();
                if (poped != -1)
                {
                    printf("%d popped\n", poped);
                }
                break;
            }
            case 3:
                display(first);
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}

