/*
Problem Statement: Doubly Linked List with a Header Node
Implement a doubly linked list in C using a header node that stores the list’s metadata
(first node, last node and node count).

struct DNode {
    struct DNode *prev;
    int data;
    struct DNode *next;
};

struct HNode {
    struct DNode *first;
    struct DNode *last;
    int count;
};

Write each operation as a separate function, taking struct HNode *list:
• Insertion: insertAtBeginning(), insertAtEnd(), insertAtPosition()
• Deletion: deleteAtBeginning(), deleteAtEnd(), deleteAtPosition()
• Traversal: displayForward(), displayBackward()
• Search: search() returns the 1-based position of a value, or -1 if not found.
Positions are 1-based. Keep first, last and count updated after every operation.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct DNode
{
    struct DNode *prev;
    int data;
    struct DNode *next;
} DNode;

typedef struct HNode
{
    struct DNode *first;
    struct DNode *last;
    int count;
} HNode;

void createNode(int n, HNode *list)
{
    DNode* temp;
    list->first = NULL;
    list->last = NULL;

    for (int i = 0; i < n; i++)
    {
        DNode *newNode = malloc(sizeof(DNode));

        if (newNode == NULL)
        {
            printf("Memory Allocation failed!\n");
            exit(1);
        }

        newNode->prev = NULL;
        newNode->next = NULL;

        printf("Enter data: ");
        scanf("%d", &newNode->data);

        if(list->first==NULL)
        {
            list->first=newNode;
            list->last=newNode;
            temp=newNode;
        }
        else{
            temp->next=newNode;
            newNode->prev=temp;
            temp=newNode;
            list->last=newNode;
        }
    }
    list->count++;
}

void insertAtBegining(HNode *list)
{
    DNode* newNode=malloc(sizeof(DNode));
    
    printf("Enter data: ");
    scanf("%d",&newNode->data);

    newNode->next=NULL;
    newNode->prev=NULL;

    newNode->next=list->first;
    list->first->prev=newNode;
    list->first=newNode;
    list->count++;
}

void insertAtEnd(HNode *list)
{
    DNode* newNode=malloc(sizeof(DNode));
    printf("Enter data: ");
    scanf("%d",&newNode->data);

    newNode->next=NULL;
    newNode->prev=NULL;

    DNode* temp=list->last;

    temp->next=newNode;
    newNode->prev=temp->next;
    list->count++;
}

void insertAtPos(HNode *list)
{
    int pos=1;
    printf("Enter position: ");
    scanf("%d",&pos);

    DNode* temp=list->first;

    DNode* newNode=malloc(sizeof(DNode));

    printf("Enter data: ");
    scanf("%d",&newNode->data);

    newNode->next=NULL;
    newNode->prev=NULL;

    if(pos<1||pos>list->count+1)
    {
        printf("Invalid!\n");
        exit(1);
    }
    else if(pos==1)
    {
        insertAtBegining(list);
    }
    else if(pos==list->count+1)
    {
        insertAtEnd(list);
    }
    else{
        for(int i=1;i<pos;i++)
        {
            temp=temp->next;
        }
        newNode->next=temp->next;
        newNode->prev=temp;
        temp->next=newNode;
    }
    list->count++;
}

void deleteAtBegining(HNode *list)
{
    DNode* temp=list->first;

    temp->next->prev=NULL;
    list->first=temp->next;
    temp=list->first;
    list->count--;
}

void deleteAtEnd(HNode *list)
{
    DNode* temp=list->last;

    temp->prev->next=NULL;
    list->last=temp->prev;
    temp=list->last;
    list->count--;
}

void deleteAtPos(HNode *list)
{
    int pos=1;
    DNode*temp=list->first;
    printf("Enter the position: ");
    scanf("%d",&pos);

    if(pos<1||pos>list->count+1)
    {
        printf("Invalid!\n");
        exit(1);
    }
    else if(pos==1)
    {
        deleteAtBegining(list);
    }
    else if(pos==list->count+1)
    {
        deleteAtEnd(list);
    }
    else{
        for(int i=1;i<pos;i++)
        {
            temp=temp->next;
        }
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
    }
    list->count--;
}

int search(HNode *list)
{
    int pos=1;
    int value;
    DNode* temp=list->first;

    printf("Enter value: ");
    scanf("%d",&value);

    while(temp!=NULL)
    {
        if(temp->data==value)
        {
            return pos;
        }
        temp=temp->next;
        pos++;
    }
    return -1;
}

void displayForward(HNode* list)
{
    DNode* temp=list->first;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

void displayBackward(HNode* list)
{
    DNode* temp=list->last;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->prev;
    }
    printf("NULL\n");
}

int main()
{
    DNode* newNode;
    HNode list;
    int n;

    printf("Enter n: ");
    scanf("%d",&n);

    createNode(n,&list);
    displayForward(&list);
    displayBackward(&list);
    

    printf("1.InsertAtBegining\n2.InsertAtEnd\n3.InsertAtPos\n4.DeleteAtBegining\n5.DeleteAtEnd\n6.DeleteAtPos\n7.Search\n");

    int choice;

    printf("Enter choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: insertAtBegining(&list);
        displayForward(&list);
        break;

        case 2: insertAtEnd(&list);
        displayForward(&list);
        break;

        case 3: insertAtPos(&list);
        displayForward(&list);
        break;

        case 4: deleteAtBegining(&list);
        displayForward(&list);
        break;

        case 5: deleteAtEnd(&list);
        displayForward(&list);
        break;

        case 6: deleteAtPos(&list);
        displayForward(&list);
        break;

        case 7: int pos=search(&list);
        if(pos==-1)
        {
            printf("Element not found!\n");
        }
        else{
            printf("Element found at %d\n",pos);
        }
        break;

        default:
        printf("Invalid choice!\n");
    }
    return 0;
}