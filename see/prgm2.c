/*
A singly linked list is a linear data structure where each node contains data and a pointer to the next node. Define a structure for a node as follows: 
typedef struct Node { 
    int data; 
    struct Node *next; 
}Node;

A singly linked list is a linear data structure where each node contains data and a pointer to the next node. Define a structure for a node as follows: 
typedef struct Node { 
    int data; 
    struct Node *next; 
} Node; 

Write a C program that implements a singly linked list and supports the following operations, each written as a separate function: 
Insertion  
insertAtBeginning() — inserts a new node at the start of the list. 
insertAtEnd() — inserts a new node at the end of the list. 
insertAtPosition() — inserts a new node at a given position. 

Deletion  
deleteAtBeginning() — deletes the first node. 
deleteAtEnd() — deletes the last node. 
deleteAtPosition() — deletes the node at a given position. 

Traversal  
display() — prints all elements of the list from head to tail. 

Search  
search() — searches for a given value and returns its position, or indicates if not found. 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
}Node;

Node *createNode(int n)
{
    Node *newNode;
    Node *head=NULL;
    Node* temp=head;

    for(int i=0;i<n;i++)
    {
        newNode=(Node*)malloc(sizeof(Node));

        if(newNode==NULL)
        {
            return 0;
        }

        printf("Enter data: ");
        scanf("%d",&newNode->data);

        newNode->next=NULL;
        if(head==NULL)
        {
            head=newNode;
            temp=newNode;
        }
        else
        {
            temp->next=newNode;
            temp=newNode;
        }
    }
    return head;
}

Node* insertatbegining(Node* head)
{
    Node* temp=head;
    Node* newNode=malloc(sizeof(Node));

    printf("\nEnter data to insert at begining: ");
    scanf("%d",&newNode->data);

    newNode->next=head;
    head=newNode;
    return head;
}

Node* insertatpos(Node* head)
{
    Node* temp=head;
    int pos;

    Node* newNode=malloc(sizeof(Node));
    
    printf("Enter the position that u need to insert: ");
    scanf("%d",&pos);

    printf("Enter the data that u need to  insert: ");
    scanf("%d",&newNode->data);

    if(pos<=0)
    {
        printf("Invalid position!\n");
        return 0;
    }
    else if(pos==1)
    {
        insertatbegining(head);
    }
    else{
        for(int i=1;i<pos-1&&temp!=NULL;i++)
        {
            temp=temp->next;
        }
    }
    newNode->next=temp->next;
    temp->next=newNode;
    return head;
}

Node* insertatend(Node* head)
{
    Node* temp=head;
    Node* newNode=malloc(sizeof(Node));
    
    printf("Enter the data that u need to insert at the end: ");
    scanf("%d",&newNode->data);

    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
}

Node* deleteatbegining(Node* head)
{
    Node* temp=head;
    head=temp->next;
    temp->next=NULL;
    return head;
}

Node* deleteatpos(Node* head)
{
    Node* temp=head;

    int pos;
    printf("Enter the position you want to delete: ");
    scanf("%d",&pos);

    if(pos<=0)
    {
        printf("Invalid position!");
        return 0;
    }
    else if(pos==1)
    {
        deleteatbegining(head);
    }
    else{
        for(int i=0;i<pos-2&&temp!=NULL;i++)
        {
            temp=temp->next;
        }
        temp->next=temp->next->next;
        free(temp->next);
    }
    return head;
}

Node* deleteatend(Node* head)
{
    Node* temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=NULL;
    return head;
}

Node* display(Node* head)
{
    Node* temp=head;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
    return head;
}

int main()
{
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d",&n);

    Node* head=NULL;
    Node* newNode;

    head=createNode(n);
    printf("---------------Original Linked List------------\n");
    display(head);

    printf("\n---------Menu for Linked Lists----------\n");
    printf("1.Insertatbeginging\n2.Insertatposition\n3.Insertatend\n4.Deleteatbegining\n5.Deleteatposition\n6.Deleteatend\n");

    int choice;
    printf("Enter ur choice: ");
    scanf("%d",&choice);

    switch(choice){
    case 1: head=insertatbegining(head);
    printf("---------------Linked List after insertion at begining------------\n");
    display(head);
    break;

    case 2: head=insertatpos(head);
    display(head);
    break;

    case 3: head=insertatend(head);
    display(head);
    break;

    case 4: head=deleteatbegining(head);
    printf("\n---------------Linked List after deleting at the begining---------------\n");
    display(head);
    break;

    case 5: head=deleteatpos(head);
    printf("\n---------------Linked List after deleting at a position-----------------\n");
    display(head);
    break;

    case 6: head=deleteatend(head);
    printf("\n----------------Linked List after deleting at the end------------------\n");
    display(head);
    break;

    default: printf("Invalid choice!!");
    }

    return 0;
}