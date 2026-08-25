#include<stdio.h>
struct node
{
    int info;
    struct node *link;
};
struct node *first=NULL;

void main(){
    struct node *first=(struct node*)malloc(sizeof(struct node));
    struct node *second=(struct node*)malloc(sizeof(struct node));
    struct node *third=(struct node*)malloc(sizeof(struct node));
    

    first->info=10;
    first->link=second;

    second->info=20;
    second->link=third;

    third->info=30;
    third->link=NULL;

    display(first);

    printf("enter an element to insert at first");
    int x;
    scanf("%d",&x);
    insAtFirst(first,x);

    display(first);



}
void display(struct node *first){
    struct node * temp=first;
    if(temp==NULL){
        printf("List is null");
    }
    while(temp!=NULL){
        printf("%d ",temp->info);
        temp=temp->link;
    }
}
 void insAtFirst(struct node* first,int x){
     struct node *new=(struct node*)malloc(sizeof(struct node));

     new->info=x;
     new->link=first;
     first=new;

     printf("%d",first->info);
 }