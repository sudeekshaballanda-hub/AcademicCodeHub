/*Implement a Queue ADT using a dynamically allocated array, and perform a sequence of enqueue, dequeue, and peek operations. 
• Read an integer capacity and dynamically allocate an array of that size. 
• Read an integer N, the number of operations to perform. 
• Process N operations, each one of:  
o ENQUEUE x — inserts value x at the rear of the queue. 
o DEQUEUE — removes and displays the front value. 
o PEEK — displays the front value without removing it. 
o Print Queue Overflow if ENQUEUE is attempted on a full queue. 
o Print Queue Underflow if DEQUEUE or PEEK is attempted on an empty queue. 
• After all operations, traverse the queue from front to rear and print its final contents in the format: 
10 -> 20 -> 30 -> REAR 
• Free the dynamically allocated array before exiting. 
Constraints: 
• 1 ≤ capacity ≤ 100 
• 1 ≤ N ≤ 100 
Queue values are standard integers. */

#include <stdio.h>
#include <stdlib.h>

int *queue;
int capacity;
int front=0;
int rear=-1;
int count=0;

void enqueue(int value)
{
    if(capacity==count)
    {
        printf("Overflow!\n");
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
        printf("Empty!\n");
        return;
    }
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
    else{
        printf("Front=%d\n",queue[front]);
    }
}

void display()
{
    for(int i=0;i<count;i++)
    {
        int index=(front+i)%capacity;
        printf("%d->",queue[index]);
    }
    printf("REAR\n");
}

int main()
{
    int n;
    queue=malloc(sizeof(capacity));

    printf("Enter capacity: ");
    scanf("%d",&capacity);

    printf("Enter n: ");
    scanf("%d",&n);

    int choice;
    int value;

    for(int i=0;i<n;i++)
    {
        printf("1.enqueue\n2.dequeue\n3.peek\n");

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