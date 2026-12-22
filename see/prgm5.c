/*
A stack is a Last-In-First-Out (LIFO) data structure. Write a menu-driven program that implements a stack of integers using a dynamically allocated array. 
The program first reads the initial capacity of the stack and allocates an array of that size. It then repeatedly shows a menu, reads the user's choice and performs the chosen operation, until the user chooses Exit. The operations are: 
Push adds a value on top of the stack. If the array is full, its capacity is doubled (the array is reallocated) before the value is stored, and the new capacity is reported. 
Pop removes the top value and displays it. If the stack is empty, an underflow message is shown. 
Peek displays the top value without removing it. If the stack is empty, a message is shown. 
Display prints all elements of the stack from top to bottom. 
Exit frees the allocated array and ends the program. 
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
            printf("Capacity cannot be doubled\n");
            return;
        }
        int newCapacity=capacity*2;
        int *temp=realloc(stack,(size_t)newCapacity*sizeof(int));
        if(temp==NULL)
        {
            printf("Memory allocation failed!\n");
            return;
        }
        stack=temp;
        capacity=newCapacity;
        printf("New Capacity=%d\n",&newCapacity);
    }
    top++;
    stack[top]=value;
    printf("Element pushed: %d\n",value);
}

void pop()
{
    if(top==-1)
    {
        printf("Underflow\n");
    }
    else{
        printf("Popped element: %d\n",stack[top]);
        top--;
    }
}

void peek()
{
    if(top==-1)
    {
        printf("Stack is empty\n");
    }
    else{
        printf("Element at the top is %d\n",stack[top]);
    }
}

void display()
{
    if(top==-1)
    {
        printf("Stack is empty\n");
    }
    else{
        for(int i=top;i>=0;i--)
        {
            printf("%d ",stack[i]);
        }
        printf("\n");
    }
}
 
int main()
{
    int choice,value;

    printf("Enter the capacity: ");
    scanf("%d",&capacity);

    printf("1. Push\n2. Pop\n3. Peek\n4. Display\n");

    printf("Enter choice: ");
    scanf("%d",&choice);

    stack=malloc((size_t)capacity*sizeof(int));

    if(stack==NULL)
    {
        printf("Memory allocation failed!\n");
        return 0;
    }

    switch(choice)
    {
        case 1: printf("Enter the value that u need to push: ");
        scanf("%d",&value);
        push(value);
        break;

        case 2: pop();
        break;

        case 3: peek();
        break;

        case 4: display();
        break;

        default: printf("Invalid choice!\n");
        break;
    }
    free(stack);
    return 0;
}