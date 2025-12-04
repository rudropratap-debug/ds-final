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


    int pos;
    printf("Enter the position to delete : ");
    scanf("%d",&pos);

    if(pos == 1){
        temp = head;
        head = head -> next;
        free(temp);
    }

    else {
        temp = head;
        prev = NULL;


        for(int i = 1; i < pos && temp != NULL; i++){
            prev = temp;
            temp = temp->next;
        }

        if(temp == NULL){
            printf("Invalid position ");
        }
        prev-> next = temp->next;
        free(temp);
    }


    temp = head;
    while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("NULL");

    return 0;
}