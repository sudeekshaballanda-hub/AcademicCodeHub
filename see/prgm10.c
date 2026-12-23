/*Problem Statement: Graph Representation Using Adjacency List and Adjacency Matrix 
Write a C program that reads an undirected graph and represents it using both an adjacency matrix and an adjacency list, displaying both. 
• Read two integers: V (number of vertices, labeled 0 to V-1) and E (number of edges). 
• Read E pairs of integers representing edges, and build both a V×V adjacency matrix and a linked-list-based adjacency list from them. 
• Print the adjacency matrix row by row. 
• Print the adjacency list, with each vertex followed by its connected neighbors. 
Constraints 
• 1≤V≤50 
• 0≤E≤(V×(V-1))/2 
The graph is undirected and contains no self-loops*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 50

typedef struct Node
{
    int data;
    struct Node* next;
}Node;

int matrix[MAX][MAX]={0};
Node* adjList[MAX]={NULL};

void *createNode(int value)
{
    Node* newNode=malloc(sizeof(Node));
    if(newNode==NULL)
    {
        printf("Memory Allocation fialed!\n");
        exit(1);
    }
    newNode->data=value;
    newNode->next=NULL;
}

void *insertAtEnd(int vertex,int value)
{
    Node* newNode=createNode(value);
    if(adjList[vertex]==NULL)
    {
        adjList[vertex]=newNode;
    }
    else{
        Node* temp=adjList[vertex];
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newNode;
    }
}

void *addEdge(int u,int v)
{
    matrix[u][v]=1;
    matrix[v][u]=1;

    insertAtEnd(u,v);
    insertAtEnd(v,u);
}

void displayMatrix(int V)
{
    printf("Adjacent matrix-----\n");
    for(int i=0;i<V;i++)
    {
        for(int j=0;j<V;j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
}

void displayList(int V)
{
    printf("Adjacent List------\n");
    for(int i=0;i<V;i++)
    {
        Node* temp=adjList[i];
        while(temp!=NULL)
        {
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("NULL\n");
    }
}

int main()
{
    int V,E;
    int u,v;

    printf("Enter number of vertices and edges: ");
    scanf("%d %d",&V,&E);

    if(E<0||V<1||V*(V-1)/2||E>50)
    {
        printf("Invalid!\n");
        return 0;
    }

    printf("Enter edges: ");
    for(int i=0;i<E;i++)
    {
        scanf("%d %d",&u,&v);

        if(u>=V||v>=V||u==v||u<0||v<0||matrix[u][v]==1)
        {
            printf("Invalid!\n");
            return 0;
        }
        addEdge(u,v);
    }

    printf("\n");
    displayMatrix(V);

    printf("\n");
    displayList(V);

    return 0;
}