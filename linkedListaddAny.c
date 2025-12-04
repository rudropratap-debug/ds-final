#include<stdio.h>
#include<stdlib.h>

int main(){
    struct node {
        int data;
        struct node *next;
    };

    struct node *head = 0;
    struct node *newNode , *temp;


    int num; 

    printf("Enter number of nodes : ");
    scanf("%d",&num);

    for(int i = 0; i < num; i++){
        printf("Enter data : ");
        newNode = (struct node*)malloc(sizeof(struct node));
        scanf("%d",&newNode -> data);
    
        newNode -> next = 0;


        if(head == 0){
            head = newNode;
            temp = newNode;
        }

        else{
            temp -> next = newNode;
            temp = newNode;
        }

    }


    printf("Enter the value to insert : ");
    int value;
    scanf("%d",&value);

    printf("Enter position: ");
    int pos;
    scanf("%d",&pos);


    newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = value;

    if(pos == 1){
        newNode -> next = head;
        head = newNode;
    }

    else {
        temp = head;
        for(int i = 1; i < pos -1 && temp != NULL; i++){
            temp = temp-> next;
        }

        if(temp == NULL){
            printf("Invalid position\n");
        }

        newNode -> next = temp -> next;
        temp -> next = newNode;
    }





    temp = head;
    printf("Final linked list : ");
    while (temp != NULL){
        printf("%d -> ",temp -> data);
        temp = temp -> next;
    }

    return 0;

}

