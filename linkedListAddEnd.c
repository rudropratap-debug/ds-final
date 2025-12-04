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




    printf("Enter the data you want to add at the end: ");
    int value;
    scanf("%d",&value);
    

    newNode = (struct node*)malloc(sizeof(struct node));
    newNode -> data = value;
    newNode -> next = 0;


    temp = head;
    while (temp -> next != 0){
        temp = temp -> next;
    }

    temp -> next = newNode;

    printf("Final linked list : ");

    temp = head;
    while(temp != 0){
        printf("%d ",temp->data);
        temp = temp -> next;
    }

    return 0;
}