/*
Define a structure to store information about a book: 
typedef struct { 
    char name[20]; 
    int year; 
} Publisher; 

Define a structure Book that stores a book's ID, title, price, and a nested Publisher structure: 
typedef struct { 
    int id; 
    char title[30]; 
    float price; 
    Publisher pub; 
} Book; 
 
Write a C program that: 
Dynamically allocates memory for an array of n books (where n is entered by the user) and reads in each book's id,
 title, price, and publisher details (name and year). 
Implements a separate function printAllBooks() that displays the complete details of every book in the collection. 
Implements a separate function findMaxBook() that returns a pointer to the book with the highest price, and prints its
 full details (including publisher information) in main(). 
Implements a separate function findMinBook() that returns a pointer to the book with the lowest price, and prints its 
full details (including publisher information) in main(). 
Frees the dynamically allocated memory before the program ends.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct { 
    char name[20]; 
    int year; 
} Publisher; 

typedef struct { 
    int id; 
    char title[30]; 
    float price; 
    Publisher pub; 
} Book;

Book input(int n,Book* b)
{
    for(int i=0;i<n;i++)
    {
        printf("Enter details of book %d:\n",i+1);
        printf("Enter id: ");
        scanf("%d",&b[i].id);
        printf("Enter title: ");
        scanf("%s",&b[i].title);
        printf("Enter price: ");
        scanf("%f",&b[i].price);
        printf("Enter publisher name: ");
        scanf("%s",&b[i].pub.name);
        printf("Enter year: ");
        scanf("%d",&b[i].pub.year);
    }
}

void printAllBooks(int n,Book *b)
{
    for(int i=0;i<n;i++)
    {
        printf("\n-----Details of All Book-----\n");
        printf("ID: %d\n",b[i].id);
        printf("Title: %s\n",b[i].title);
        printf("Price: %.2f\n",b[i].price);
    }
}

int maximum(int n,Book* b)
{
    int max=0;
    for(int i=0;i<n;i++)
    {
        if(b[i].price>max)
        {
            max=i;
        }
    }
    return max;
}

int minimum(int n,Book* b)
{
    int min=0;
    for(int i=0;i<n;i++)
    {
        if(b[i].price<min)
        {
            min=i;
        }
    }
    return min;
}

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);

    Book *b=malloc(n*sizeof(Book));
    if(b==NULL)
    {
        printf("Failed\n");
        return 0;
    }

    input(n,b);
    printAllBooks(n,b);
    int max,min;
    max=maximum(n,b);
    printf("\n----Max----\n");
    printf("Name: %s\n",b[max].title);

    min=minimum(n,b);
    printf("\n----Min----\n");
    printf("Name: %s\n",b[min].title);

    return 0;
}
