#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void insert(int value)
{
    if ((front == 0 && rear == SIZE - 1) || (rear == (front - 1) % (SIZE  - 1)))
    {
        printf("Queue is Full!\n");
        return;
    }
    else if (front == -1)
    {
        front = rear = 0;
        queue[rear] = value;
    }
    else if (rear == SIZE - 1 && front != 0)
    {
        rear = 0;
        queue[rear] = value;
    }
    else   
    {
        rear++;
        queue[rear] = value;
    }
    printf("%d inserted into queue.\n", value);
}

void delete()
{
    if (front == -1)
    {
        printf("Queue is Empty!\n");
        return;
    }
    printf("%d deleted from queue.\n", queue[front]);

    if (front == rear)
    {
        front = rear = -1;
    }
    else if (front == SIZE - 1)
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

void display()
{
    if (front == -1)
    {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue elements: ");
    if (rear >= front)
    {
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
    }
    else
    {
        for (int i = front; i < SIZE; i++)
            printf("%d ", queue[i]);
        for (int i = 0; i <= rear; i++)
            printf("%d ", queue[i]);
    }
    printf("\n");
}

int main()
{
    int choice, value;
    while (1)
    {
        printf("\n--- Circular Queue menu ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            insert(value);
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting...\n");
            return 0;
        default:
            printf("Invalid choice! Try again.\n");
        }
    }
}