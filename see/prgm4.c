/*
Problem Statement: Circular Singly Linked List Using a Header Node 
Implement a Circular Singly Linked List using a Header Node in C. The list must support insertion at the beginning, end, and a specified 
position, deletion from the front and end, deletion by value, and displaying the list along with the total number of nodes. Handle empty-list 
conditions and invalid insertion positions appropriately. 
*/
#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
}Node;

typedef struct HNode
{
    struct Node *first;
    struct Node *last;
    int count;
}HNode;

void createNode(int n,HNode* list)
{
    list->first=NULL;
    list->last=NULL;
    list->count=0;

    Node* temp=list->first;
    
    for(int i=0;i<n;i++)
    {
        Node* newNode=malloc(sizeof(Node));
        if(newNode==NULL)
        {
            printf("Memory allocation failed!\n");
            exit(1);
        }

        printf("Enter data: ");
        scanf("%d",&newNode->data);

        if(list->first==NULL)
        {
            list->first=newNode;
            list->last=newNode;
            temp=newNode;
            list->last->next=list->first;
        }
        else{
            temp->next=newNode;
            list->last=newNode;
            list->last->next=list->first;
            temp=newNode;
        }
        list->count++;
    }
}

void insertAtBegining(HNode* list)
{
    //list->first=NULL;
    //list->last=NULL;
    Node* temp=list->first;
    Node* newNode=malloc(sizeof(Node));
    if(newNode==NULL)
    {
        printf("Memory Allocation Failed!\n");
        exit(1);
    }
    printf("Enter data: ");
    scanf("%d",&newNode->data);

    newNode->next=list->first;
    list->last->next=newNode;
    list->first=newNode;
    list->count++;
}

void insertAtEnd(HNode* list)
{
    Node* temp=list->last;
    Node* newNode=malloc(sizeof(Node));
    if(newNode==NULL)
    {
        printf("Memory Allocation Failed!\n");
        exit(1);
    }
    printf("Enter data: ");
    scanf("%d",&newNode->data);

    list->last->next=newNode;
    newNode->next=list->first;
    list->last=newNode;
    list->count++;
}

void insertAtPos(HNode* list)
{
    Node* temp=list->first;

    int pos=1;
    printf("Enter position: ");
    scanf("%d",&pos);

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
        Node* newNode=malloc(sizeof(Node));
    if(newNode==NULL)
    {
        printf("Memory Allocation Failed!\n");
        exit(1);
    }
    printf("Enter data: ");
    scanf("%d",&newNode->data);

        for(int i=1;i<pos;i++)
        {
            temp=temp->next;
        }
        newNode->next=temp->next;
        temp->next=newNode;
        list->count++;
    }
}

void deleteAtBegining(HNode *list)
{
    Node* temp=list->first;
    list->last->next=temp->next;
    list->first=temp->next;
    list->count--;
}

void deleteAtEnd(HNode* list)
{
    Node* temp=list->first;
    while(temp->next!=list->last)
    {
        temp=temp->next;
    }
    temp->next=list->first;
    list->last=temp;
    list->count--;
}

void deleteAtPos(HNode* list)
{
    int pos=1;
    printf("Enter position: ");
    scanf("%d",&pos);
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
        Node* temp=list->first;
        for(int i=1;i<pos;i++)
        {
            temp=temp->next;
        }
        temp->next=temp->next->next;
        list->count--;
    }
}

int search(HNode* list)
{
    int value;
    printf("Enter the value: ");
    scanf("%d",&value);

    Node* temp=list->first;

    int pos=1;

    do
    {
        if(temp->data==value)
        {
            return pos;
        }
        pos++;
        temp=temp->next;
    }while(temp!=list->first);
    return -1;
}

void deleteByValue(HNode* list)
{
    Node* temp=list->first;
    int value;
    printf("Enter value: ");
    scanf("%d",&value);
    do{
        if(temp->next->data==value)
        {
            temp->next=temp->next->next;
        }
        temp=temp->next;
    }while (temp!=list->last);
}

void* display(HNode* list)
{
    Node* temp=list->first;
    do
    {
        printf("%d->",temp->data);
        temp=temp->next;
    } while (temp!=list->first);
    printf("%d\n",list->first->data);
}

int main()
{
    HNode list;
    //Node* temp=list->first;
    Node* newNode;

    int n;
    printf("Enter n: ");
    scanf("%d",&n);

    createNode(n,&list);
    display(&list);

    printf("1.insertAtBegining\n2.insertAtEnd\n3.insertAtPos\n4.deleteAtBegining\n5.deleteAtEnd\n6.deleteAtPos\n7.Search\n8.deleteByValue\n");

    int choice;
    printf("Enter the choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: insertAtBegining(&list);
        display(&list);
        break;

        case 2: insertAtEnd(&list);
        display(&list);
        break;

        case 3: insertAtPos(&list);
        display(&list);
        break;

        case 4: deleteAtBegining(&list);
        display(&list);
        break;

        case 5: deleteAtEnd(&list);
        display(&list);
        break;

        case 6: deleteAtPos(&list);
        display(&list);
        break;

        case 7: int pos=search(&list);
        if(pos==-1) printf("Element not found!\n");
        else{
            printf("Element found at %d\n",pos);
        }
        break;

        case 8: deleteByValue(&list);
        display(&list);
        break;

        default: printf("Invalid choice!\n");
    }

    return 0;
}