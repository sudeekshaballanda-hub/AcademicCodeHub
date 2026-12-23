/*Write a C program that builds a BST from user-provided integers and displays it using inorder, preorder, 
and postorder traversals. 
• Read an integer N and N integers, inserting each into a BST. 
• Print the tree's inorder, preorder, and postorder traversals, each space-separated on its own line. 
Constraints 
• 1≤N≤100 
Node values are distinct standard integers */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
}Node;

Node *createNode(int value)
{
    Node* newNode=malloc(sizeof(Node));
    if(newNode==NULL)
    {
        printf("Invalid!\n");
        exit(1);
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

Node *insert(Node* root,int value)
{
    if(root==NULL)
    {
        return createNode(value);
    }
    else if(value<root->data)
    {
        root->left=insert(root->left,value);
    }
    else if(value>root->data)
    {
        root->right=insert(root->right,value);
    }
    return root;
}

void inorder(Node* root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void preorder(Node* root)
{
    if(root!=NULL)
    {
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node* root)
{
    if(root!=NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

void freeMemory(Node *root)
{
    if(root!=NULL)
    {
        freeMemory(root->left);
        freeMemory(root->right);
        freeMemory(root);
    }
}

int main()
{
    int n,value;
    Node* root=NULL;

    printf("Enter n: ");
    scanf("%d",&n);

    printf("Enter values: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&value);
        root=insert(root,value);
    }

    inorder(root);
    printf("\n");
    
    preorder(root);
    printf("\n");

    postorder(root);
    printf("\n");

    freeMemory(root);

    return 0;
}