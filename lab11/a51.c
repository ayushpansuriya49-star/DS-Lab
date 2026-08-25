#include <stdio.h>
#include <stdlib.h>

struct node
{
      int info;
      struct node *link;
};

struct node *first = NULL;
struct node *last = NULL;

void insAtFirst(int x)
{
      struct node *new = (struct node *)malloc(sizeof(struct node));
      new->info = x;
      new->link = first;

      first = new;
      if (last == NULL)
      {
            last = new;
      }

      printf("%d inserted at first\n", x);
}

void insAtLast(int x)
{
      struct node *new = (struct node *)malloc(sizeof(struct node));
      new->info = x;
      new->link = NULL;
      if (first == NULL)
      {

            first = new;
            last = new;
      }
      else
      {
            last->link = new;
            last = new;
      }

      printf("%d inserted at last\n", x);
}

void dltAtSpecific(int x)
{
      struct node *save = first;
      struct node *temp = NULL;

      if (first == NULL)
      {
            printf("list is empty");
            return;
      }

      do
      {
            temp = save->link;
            save->link = temp->link;
            free(temp);
      } while (save->link->info == x);

      printf("%d is deleted", x);
}

void display(struct node *first)
{
      struct node *temp = first;
      if (temp == NULL)
      {
            printf("List is null\n");
            return;
      }
      while (temp != NULL)
      {
            printf("%d -> ", temp->info);
            temp = temp->link;
      }
      printf("NULL\n");
}

int main()
{
      printf("Enter element to insert at first: ");
      int x;
      scanf("%d", &x);

      insAtFirst(x);
      display(first);

      insAtLast(x + 1);
      insAtLast(x + 2);
      display(first);

      dltAtSpecific(x);
      display(first);

      return 0;
}
