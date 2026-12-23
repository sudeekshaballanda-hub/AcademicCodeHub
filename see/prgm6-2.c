/*
Implement a Stack ADT using a singly linked list, where the head of the list represents the top of the stack. Perform a sequence of push, 
pop, and peek operations. 
Operations: 
• PUSH x — inserts a new node with value x at the top. 
• POP — removes and displays the top value. 
• PEEK — displays the top value without removing it. 
• Print Stack Underflow if POP or PEEK is attempted on an empty stack. 
Constraints: 
1 ≤ N ≤ 100 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
}Node;

Node *top=NULL;

void push(int value)
{
    Node* newNode=malloc(sizeof(Node));
    if(newNode==NULL)
    {
        printf("Memory Allocation Failed!\n");
        return;
    }

    newNode->data=value;
    newNode->next=top;
    top=newNode;
}

void pop()
{
    if(top==NULL)
    {
        printf("Underflow\n");
        return;
    }
    else{
        printf("Poped element: %d\n",top->data);
        Node* temp=top;
        top=temp->next;
        free(temp);
    }
}

void peek()
{
    if(top==NULL)
    {
        printf("Underflow!\n");
        return;
    }
    else{
        printf("top=%d\n",top->data);
    }
}

void display()
{
    Node* temp=top;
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
    int value;
    int choice;

    for(int i=0;i<n;i++)
    {
        printf("1.Push\n2.PoP\n3.Peek\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: printf("Enter value: ");
            scanf("%d",&value);
            push(value);
            display();
            break;

            case 2: pop();
            display();
            break;

            case 3: peek();
            display();
            break;
        }
    }
    return 0;
}