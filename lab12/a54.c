#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *lptr;
    struct node *rptr;
};

struct node *l = NULL, *r = NULL;

void insAtFirst(int x) {
    struct node *new = (struct node*)malloc(sizeof(struct node));
    new->info = x;
    new->lptr = NULL;
    new->rptr = l;

    if (l != NULL) {
        l->lptr = new;
    } else {
        r = new;
    }
    l = new;
}

void dltFromSpecific(int x) {
    if (l == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *save = l;
    while (save != NULL && save->info != x) {
        save = save->rptr;
    }

    if (save == NULL) {
        printf("%d not found\n", x);
        return;
    }

    if (save->lptr != NULL) {
        save->lptr->rptr = save->rptr;
    } else {
        l = save->rptr;  
    }

    if (save->rptr != NULL) {
        save->rptr->lptr = save->lptr;
    } else {
        r = save->lptr; 
    }

    free(save);
    printf("%d is deleted\n", x);
}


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

    // dltFromSpecific(x+2);
    // display(l);

    return 0;
}
