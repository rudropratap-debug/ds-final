#include<stdio.h>
#include<stdlib.h>

int main(){

    struct node{
        int data;
        struct node *next;
    };


    struct  node *head = 0;
    struct node *newNode , *temp;

    int input = 1;

    while(input == 1){
        newNode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data : ");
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


        printf("If you want to continue, enter 1 (or any other number to stop): ");
        if (scanf("%d", &input) != 1)
        {
            input = 0;
        }

    }


    temp = head;

    printf("Linked list content : ");

    while (temp != 0){
        printf("%d->",temp->data);
        temp = temp->next;
    }

    return 0;
}
