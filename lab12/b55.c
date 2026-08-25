#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *lptr;
    struct node *rptr;
};
struct node *l = NULL, *r = NULL;

void insAtLast(int x){
     struct node *new = (struct node*)malloc(sizeof(struct node));
     new->info = x;
     new->rptr = NULL;

     if (r == NULL) {
         new->lptr = NULL;
         l = r = new;
     } else {
         new->lptr = r;
         r->rptr = new;
         r = new;
     }
}

void dltAlternate() {
    struct node *save = l;
    int pos = 1;  // start from position 1

    if (l == NULL) {
        printf("List is NULL\n");
        return;
    }

    while (save != NULL) {
        struct node *next = save->rptr;

        if (pos % 2 == 0) {  // delete even-positioned nodes
            if (save->lptr != NULL)
                save->lptr->rptr = save->rptr;
            if (save->rptr != NULL)
                save->rptr->lptr = save->lptr;

            free(save);
        }

        save = next;
        pos++;
    }
}


void display(struct node *l) {
    struct node *temp = l;
    if (temp == NULL) {
        printf("List is null\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->rptr;
    }
    printf("NULL\n");
}

int main() {
    printf("Enter element to insert at beginning: ");
    int x;
    scanf("%d", &x);

    insAtLast(x);
    insAtLast(x+1);
    insAtLast(x+2);
    insAtLast(x+3);
    insAtLast(x+4);

    display(l);

    dltAlternate();
    display(l);

    return 0;
}