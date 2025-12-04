#include<stdio.h>
#include<stdlib.h>

int main(){

    struct node {
        int data;
        struct node* next;
    };

    struct node *head = 0;
    struct node *newNode , *temp;

    printf("Enter number of nodes : ");
    int num;
    scanf("%d",&num);

    for(int i = 1; i <= num; i++){
        newNode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d",&newNode -> data);
        newNode -> next = 0;

        if(head == 0){
            head = newNode;
            temp = newNode;
        }

        else {
            temp -> next = newNode;
            temp = newNode;
        }
    }

    printf("Enter value want to push : ");
    int value;
    scanf("%d",&value);

    newNode = (struct node*)malloc(sizeof(struct node));
    newNode -> data = value;
    newNode -> next = head;
    head = newNode;



    temp = head;
    while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("NULL");
    return 0;
}