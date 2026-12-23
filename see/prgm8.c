/*Implement a Queue ADT using a singly linked list, where the head of the list represents the front of the queue and the tail represents the 
rear. Perform a sequence of enqueue, dequeue, and peek operations. 
Operations: 
• ENQUEUE x — inserts a new node with value x at the rear. 
• DEQUEUE — removes and displays the front value. 
• PEEK — displays the front value without removing it. 
• Print Queue Underflow if DEQUEUE or PEEK is attempted on an empty queue. 
Constraints: 
1 ≤ N ≤ 100 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node* next;
}Node;

Node* front=NULL;
Node* rear=NULL;

void enqueue(int value)
{
    Node* newNode=malloc(sizeof(Node));
    if(newNode==NULL)
    {
        printf("Memory Allocation Failed!\n");
        return;
    }

    newNode->data=value;
    newNode->next=NULL;

    if(front==NULL)
    {
        front=newNode;
        rear=newNode;
    }
    else{
        rear->next=newNode;
        rear=newNode;
    }
}

void dequeue()
{
    if(front==NULL)
    {
        printf("Underflow\n");
        return;
    }
    Node* temp=front;
    front=front->next;
    free(temp);
}

void peek()
{
    if(front==NULL)
    {
        printf("Underflow\n");
        return;
    }
    printf("%d\n",front->data);
}

void display()
{
    Node* temp=front;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);

    int choice;
    int value;

    for(int i=0;i<n;i++)
    {
        printf("1.Enqueue 2.Dequeue 3.Peek\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: printf("Enter value: ");
            scanf("%d",&value);
            enqueue(value);
            display();
            break;

            case 2: dequeue();
            display();
            break;

            case 3: peek();
            display();
            break;

            default: printf("Invalid!\n");
            break;
        }
    }
    return 0;
}