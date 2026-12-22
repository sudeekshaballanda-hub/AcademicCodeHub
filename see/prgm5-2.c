/*
A stack is a Last-In-First-Out (LIFO) data structure. Write a menu-driven program that implements a stack of integers using a dynamically 
allocated array. 
The program first reads the ini al capacity of the stack and allocates an array of that size. It then repeatedly shows a menu, reads the user's 
choice and performs the chosen opera on, un l the user chooses Exit. The opera ons are: 
• Push adds a value on top of the stack. If the array is full, its capacity is doubled (the array is reallocated) before the value is stored, and 
the new capacity is reported. 
• Pop removes the top value and displays it. If the stack is empty, an underflow message is shown. 
• Peek displays the top value without removing it. If the stack is empty, a message is shown. 
• Display prints all elements of the stack from top to bo om. 
• Exit frees the allocated array and ends the program. 
Any other menu choice is reported as invalid and the menu is shown again. 
*/

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int *stack;
int top=-1;
int capacity;

void push(int value)
{
    if(top==capacity-1)
    {
        if(capacity>INT_MAX/2)
        {
            printf("Cannot be doubled!\n");
            return;
        }
        int newCapacity=capacity*2;
        int *temp=realloc(stack,newCapacity*sizeof(int));
        stack=temp;
        capacity=newCapacity;
    }
    top++;
    stack[top]=value;
    printf("Element %d pushed\n",value);
}

void pop()
{
    if(top==-1)
    {
        printf("Stack Underflow!\n");
        return;
    }
    else
    {
        printf("Poped element: %d\n",stack[top]);
        top--;
    }
}

void peek()
{
    if(top==-1)
    {
        printf("Stack Overflow!\n");
        return;
    }
    else{
        printf("Peeked element: %d\n",stack[top]);
    }
}

void display()
{
    if(top==-1)
    {
        printf("Empty stack!\n");
    }
    else{
        for(int i=top;i>=0;i--)
        {
            printf("%d ",stack[i]);
        }
    }
}

int main()
{
    int top=-1;
    int capacity;

    printf("Enter capacity: ");
    scanf("%d",&capacity);

    int *stack=malloc(capacity*sizeof(int));

    int n;
    printf("Enter initial capacity: ");
    scanf("%d",&n);

    int value;
    printf("Enter the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&value);
        push(value);
    }

    printf("1.Push\n2.Pop\n3.Peek\n");

    int choice;
    printf("Enter choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: 
        printf("Enter the value that you need to push: ");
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

        default: printf("Exit!");
        break;
    }
    return 0;
}