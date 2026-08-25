// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//      int info;
//      struct node *link;
// };
// struct node *first1=NULL,*first2=NULL;

// void display(struct node *first)
// {
//     struct node *temp = first;
//     if (temp == NULL)
//     {
//         printf("List is null");
//     }
//     while (temp != NULL)
//     {
//         printf("%d-> ", temp->info);
//         temp = temp->link;
//     }
//     printf("NULL");
// }

// void insAtLastA(int y)
// {
//     struct node *newNode = (struct node *)malloc(sizeof(struct node));

//     newNode->info = y;
//     newNode->link = NULL;

//     if (first1 == NULL)
//     {
//         first1 = newNode;
//         return;
//     }
//     struct node *save = first1;

//     while (save->link != NULL)
//     {
//         save = save->link;
//     }

//     save->link = newNode;
//     printf("%d inserted at last", y);
// }

// void insAtLastB(int y)
// {
//     struct node *newNode = (struct node *)malloc(sizeof(struct node));

//     newNode->info = y;
//     newNode->link = NULL;

//     if (first2 == NULL)
//     {
//         first2 = newNode;
//         return;
//     }
//     struct node *save = first2;

//     while (save->link != NULL)
//     {
//         save = save->link;
//     }

//     save->link = newNode;
//     printf("%d inserted at last", y);
// }

// void compareList(struct node *first1,struct node *first2){
//       while(first1!=NULL && first2!=NULL){
//             if(first1->info!=first2->info){
//                 printf("list are note same");
//             }
//             else{
//                 printf("list are same");
//             }
//             first1=first1->link;
//             first2=first2->link;
//       }
// }

// void main(){
//     printf("enter a element to insert in A:");
//     int x;
//     scanf("%d",&x);
//     insAtLastA(x);

//     printf("enter a element to insert in B:");
//     int y;
//     scanf("%d",&y);
//     insAtLastB(y);

//     display(first1);
//     display(first2);

//     compareList(first1,first2);
// }

#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to compare two linked lists
int areIdentical(struct Node* head1, struct Node* head2) {
    while (head1 != NULL && head2 != NULL) {
        if (head1->data != head2->data) {
            return 0; // Not same
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    // If both reached NULL, they are same
    return (head1 == NULL && head2 == NULL);
}

// Utility function to print result
void printResult(int result) {
    if (result)
        printf("The two linked lists are SAME.\n");
    else
        printf("The two linked lists are NOT SAME.\n");
}

// Driver code
int main() {
    // First linked list: 1 -> 2 -> 3
    struct Node* head1 = createNode(1);
    head1->next = createNode(2);
    head1->next->next = createNode(3);

    // Second linked list: 1 -> 2 -> 3
    struct Node* head2 = createNode(1);
    head2->next = createNode(2);
    head2->next->next = createNode(3);

    // Compare
    int result = areIdentical(head1, head2);
    printResult(result);

    return 0;
}
