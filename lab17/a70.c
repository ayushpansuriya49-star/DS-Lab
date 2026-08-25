#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

int isFull()
{
    return (rear == MAX - 1);
}

int isEmpty()
{
    return (front == -1 || front > rear);
}
// hhhhh
void enqueue(int value)
{
    if (isFull())
    {
        printf("\nQueue Overflow! Cannot insert %d\n", value);
    }
    else
    {
        if (front == -1)
            front = 0;
        queue[++rear] = value;
        printf("\nInserted %d into the queue\n", value);
    }
}

void dequeue()
{
    if (isEmpty())
    {
        printf("\nQueue Underflow! Nothing to delete\n");
    }
    else
    {
        printf("\nDeleted %d from the queue\n", queue[front]);
        front++;
    }
}

void display()
{
    if (isEmpty())
    {
        printf("\nQueue is empty\n");
    }
    else
    {
        printf("\nQueue elements are: ");
        for (int i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main()
{
    int choice, value;
    while (1)
    {
        printf("\n--- Queue Menu ---\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            enqueue(value);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting program...\n");
            return 0;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }
}
