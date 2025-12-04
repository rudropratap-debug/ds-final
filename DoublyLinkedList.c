#include<stdio.h>
#include<stdlib.h>

int main(){
    struct node {
        int data;
        struct node *next;
        struct node *prev;
    };

    struct node *head = 0;
    struct node *newNode , *temp , *tail = NULL;

    int num;
    printf("Enter number of nodes : ");
    scanf("%d",&num);


    for(int i = 1; i <= num; i++){
        newNode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d",&newNode->data);
        newNode->prev = 0;
        newNode->next = 0;

        if(head == 0){
            head = tail = newNode;
        }

        else{
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }


    temp = head;
    while(temp != NULL){
        printf("%d<->",temp->data);
        temp = temp->next;
    }

    return 0;
}