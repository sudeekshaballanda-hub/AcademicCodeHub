/*
Implement a Queue ADT using a dynamically allocated array, and perform a sequence of enqueue, dequeue, and peek operations. 
Read an integer capacity and dynamically allocate an array of that size. 
Read an integer N, the number of operations to perform. 
Process N operations, each one of:  
ENQUEUE x — inserts value x at the rear of the queue. 
DEQUEUE — removes and displays the front value. 
PEEK — displays the front value without removing it. 
Print Queue Overflow if ENQUEUE is attempted on a full queue. 
Print Queue Underflow if DEQUEUE or PEEK is attempted on an empty queue. 
After all operations, traverse the queue from front to rear and print its final contents in the format: 
10 -> 20 -> 30 -> REAR 
Free the dynamically allocated array before exiting. 
Constraints: 
1 ≤ capacity ≤ 100 
1 ≤ N ≤ 100 
Queue values are standard integers. 
*/

#include <stdio.h>
#include <stdlib.h>

int *queue;
int front=0; //first element position
int rear=-1; //last element position
int count=0; //current values in it
int capacity; //total values in it

void enqueue(int value)
{
    if(count==capacity)
    {
        printf("Overflow\n");
        return;
    }
    rear=(rear+1)%capacity;
    queue[rear]=value;
    count++;
}

void dequeue()
{
    if(count==0)
    {
        printf("Underflow\n");
        return;
    }
    printf("%d\n",queue[front]);
    front=(front+1)%capacity;
    count--;
}

void peek()
{
    if(count==0)
    {
        printf("Underflow\n");
        return;
    }
    printf("%d",queue[front]);
}

void display()
{
    for(int i=0;i<count;i++)
    {
        int index=(front+i)%capacity;
        printf("%d -> ",queue[index]);
    }
    printf("REAR\n");
}

int main()
{
    int value;
    int choice;
    int n;
    queue=malloc(capacity*sizeof(int));

    if(queue==NULL)
    {
        printf("Memory allocation failed!\n");
        return 0;
    }

    printf("Enter the capacity: ");
    scanf("%d",&capacity);

    printf("Enter number of initial elements: ");
    scanf("%d",&n);

    printf("Enter %d initial elements: ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&queue[i]);
        enqueue(value);
    }

    printf("1.ENQUEUE\n2.DEQUEUE\n3.PEEK\n");

    printf("Enter choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: 
        printf("Enter the value: ");
        scanf("%d",&value);
        enqueue(value);
        display();
        break;

        case 2: 
        dequeue();
        display();
        break;

        case 3:
        peek();
        display();
        break;

        default:
        printf("Invalid choice!\n");
        break;
    }
    return 0;
}

