/*Implement a Stack ADT using a singly linked list, where the head of the list represents the top of the stack. Perform a sequence of push, pop, and peek operations. 
Operations: 
PUSH x — inserts a new node with value x at the top. 
POP — removes and displays the top value. 
PEEK — displays the top value without removing it. 
Print Stack Underflow if POP or PEEK is attempted on an empty stack. 
Constraints: 
1 ≤ N ≤ 100 */

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top=NULL;

void push(int value)
{
    struct Node *newNode;
    newNode=malloc(sizeof(struct Node));
    if(newNode==NULL)
    {
        printf("Memory allocation failed!\n");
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
        struct Node *temp=top;
        printf("%d\n",temp->data);
        top=top->next;
        free(temp);
    }
}

void peek()
{
    if(top==NULL)
    {
        printf("Stack Overflow\n");
        return;
    }
    else{
        printf("%d",top->data);
    }
}

int main()
{
    int n,value,choice;
    scanf("%d",&n);

    printf("1.Push\n2.Pop\n3.Peek\n");

    printf("Enter choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: printf("Enter value: ");
        scanf("%d",&value);
        push(value);
        break;

        case 2: pop();
        break;

        case 3: peek();
        break;

        default: printf("Invalid choice!\n");
        break;
    }

    while(top!=NULL)
    {
        struct Node *temp=top;
        top=top->next;
        free(temp);
    }
    return 0;
}