#include<stdio.h>
#include<stdlib.h>

int main(){
    struct node{
        int data;
        struct node *next;
    };

    struct node *head = 0;
    struct node *newNode , *temp,*prev;
    
    
    int num;
    printf("Enter number of nodes: ");
    scanf("%d",&num);

    for(int i = 1; i <= num; i++){
        newNode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d",&newNode->data);
        newNode->next = 0;

        if(head == 0){
            head = temp = newNode;
        }

        else {
            temp->next = newNode;
            temp = newNode;
        }
    }

    temp = head;
    prev = NULL;
    while(temp->next != NULL){
        prev = temp;
        temp = temp->next;
    }
    prev->next = temp -> next;

    temp = head;
    while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("NULL");

    return 0;
}