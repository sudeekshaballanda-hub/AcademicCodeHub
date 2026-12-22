/*
A singly linked list is a linear data structure where each node contains data and a pointer to the next node. Define a structure for a node
as follows:

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Write a C program that implements a singly linked list and supports the following operations, each written as a separate function:
1. Insertion
o insertAtBeginning() — inserts a new node at the start of the list.
o insertAtEnd() — inserts a new node at the end of the list.
o insertAtPosition() — inserts a new node at a given position.
2. Deletion
o deleteAtBeginning() — deletes the first node.
o deleteAtEnd() — deletes the last node.
o deleteAtPosition() — deletes the node at a given position.
3. Traversal
o display() — prints all elements of the list from head to tail.
4. Search
o search() — searches for a given value and returns its position, or indicates if not found.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createNode(int n)
{
    Node *head;
    Node *temp = head;

    for (int i = 0; i < n; i++)
    {
        Node *newNode = malloc(sizeof(Node));

        if (newNode == NULL)
        {
            printf("Memorry allocation failed!\n");
            exit(1);
        }

        printf("Enter the data: ");
        scanf("%d", &newNode->data);

        newNode->next=NULL;

        if (head == NULL)
        {
            head = newNode;
            temp = newNode;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }
    return head;
}

Node* insertAtBegining(Node* head)
{
    Node* newNode=malloc(sizeof(Node));
    printf("Enter the data: ");
    scanf("%d",&newNode->data);
    newNode->next=head;
    head=newNode;
    return head;
}

Node* insertAtPos(Node* head)
{
    Node* temp=head;
    Node* newNode=malloc(sizeof(Node));
    printf("Enter the data: ");
    scanf("%d",&newNode->data);
    int pos;
    printf("Enter the position: ");
    scanf("%d",&pos);
    if(pos<1)
    {
        exit(1);
    }
    else if(pos==1)
    {
        head=insertAtBegining(head);
    }
    else{
        for(int i=0;i<pos-1&&temp!=NULL;i++)
        {
            temp=temp->next;
        }
        newNode->next=temp->next;
        temp->next=newNode;
    }
    return head;
}

Node *insertAtEnd(Node* head)
{
    Node* temp=head;
    Node* newNode=malloc(sizeof(Node));
    printf("Enter the data: ");
    scanf("%d",&newNode->data);

    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
}

Node* deleteAtBegining(Node* head)
{
    Node* temp=head;

    head=temp->next;
    temp->next=NULL;
    return head;
}

Node* deleteAtPos(Node* head)
{
    Node* temp=head;

    int pos;
    printf("Enter position: ");
    scanf("%d",&pos);

    if(pos<1)
    {
        exit(1);
    }
    else if(pos==1)
    {
        head=deleteAtBegining(head);
    }
    else{
        for(int i=0;i<pos-1&&temp!=NULL;i++)
        {
            temp=temp->next;
        }
        temp->next=temp->next->next;
        free(temp->next);
        return head;
    }
}

Node* deleteAtEnd(Node* head)
{
    Node* temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=NULL;
    return head;
}

Node *display(Node *head)
{
    Node *temp = head;
    while (temp!= NULL)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
    return head;
}
int main()
{
    int n;
    Node *newNode;
    Node *temp;
    Node *head;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    head = createNode(n);
    printf("\n-----Original Linked List----\n");
    display(head);

    printf("1. Insertatbegining\n2. InsertAtPos\n3. InsertAtEnd\n4. DeleteAtBegining\n5. DeleteAtPosition\n6. DeleteAtEnd\n");

    int choice;
    printf("Enter the choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: head=insertAtBegining(head);
        display(head);
        break;

        case 2: head=insertAtPos(head);
        display(head);
        break;

        case 3: head=insertAtEnd(head);
        display(head);
        break;

        case 4: head=deleteAtBegining(head);
        display(head);
        break;

        case 5: head=deleteAtPos(head);
        display(head);
        break;

        case 6: head=deleteAtEnd(head);
        display(head);
        break;

        default:
        printf("Invalid choice!\n");
    }
    return 0;
}