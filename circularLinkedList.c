#include<stdio.h>
#include<stdlib.h>

int main(){
    struct node {
        int data;
        struct node *next;
    };


    struct node *head, *temp, *newNode;

    int num;
    printf("Enter number of nodes : ");
    scanf("%d",&num);

    for(int i = 1; i<= num; i++){
        newNode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d",&newNode->data);


        if(head == 0){
            head = newNode;
            newNode->next = head;
            temp = head;
        }
        else {
            temp->next = newNode;
            newNode-> next = head;
            temp = newNode;
        }
    }

    temp = head;
    if(head != NULL){
        printf("Circular linked list: ");
    
    while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
        if(temp == head)break;
    }
    }


    return 0;
}