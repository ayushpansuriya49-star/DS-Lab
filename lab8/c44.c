#include<stdio.h>
#include<stdlib.h>
struct node{
     int info;
     struct node *link;
};
struct node *first=NULL;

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
    printf("NULL");
}

void insAtLastA(int y)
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

void removeDuplicate(){
    struct node *save=first;
    struct node *dup=save->link;

    while(save->link!=NULL){
         if(save->info==dup->info){
            save->link=dup->link;
            free(dup);
         }
         save=save->link;
    }
}

void main(){
    printf("enter element to insert");
    int x;
    scanf("%d",&x);
    insAtLastA(x);
    insAtLastA(x+1);
    insAtLastA(x+1);
    insAtLastA(x+2);

    display(first); 
    printf("\n");
    removeDuplicate();
    display(first);
}