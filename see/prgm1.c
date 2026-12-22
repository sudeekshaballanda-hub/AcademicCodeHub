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
typedef struct 
{
    char name[20];
    int year;
}Publisher;

typedef struct
{
    int id;
    char title[30];
    float price;
    Publisher pub;
} Book;

Book input(int n,Book *b)
{
    for(int i=0;i<n;i++)
    {
        printf("Enter details of book %d: ",i+1);
        printf("Enter book id: ");
        scanf("%d",&b[i].id);
        printf("Enter title of the book: ");
        scanf("%s",&b[i].title);
        printf("Enter price of the book: ");
        scanf("%f",&b[i].price);
        printf("Enter the name of the publisher: ");
        scanf("%s",b[i].pub.name);
        printf("Enter the year of publishing: ");
        scanf("%d",&b[i].pub.year);
    }
}

void printAllBooks(int n,Book *b)
{
    printf("\n-----Printing All Books------\n");
    for(int i=0;i<n;i++)
    {
       printf("Book id: %d\n",b[i].id);
       printf("Book title: %s\n",b[i].title);
       printf("Book price: %.2f\n",b[i].price);
       printf("Book publisher name: %s\n",b[i].pub.name);
       printf("Book published year: %d\n",b[i].pub.year);
    }

}

int findmaxbook(int n,Book *b)
{
    int max=0;
    for(int i=0;i<n;i++)
    {
        if(b[i].price>b[max].price)
        {
            max=i;
        }
    }
    return max;
}

int findminbook(int n,Book *b)
{
    int min=0;
    for(int i=0;i<n;i++)
    {
        if(b[i].price<b[min].price)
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

    Book *b=(Book*)malloc(n*sizeof(Book));

    if(b==NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }
    
    input(n,b);

    printAllBooks(n,b);

    int max=findmaxbook(n,b);
    printf("\n-----Book with max price-----\n");
    printf("Book id: %d\n",b[max].id);
    printf("Book title: %s\n",b[max].title);

    int min=findminbook(n,b);
    printf("\n-----Book with max price-----\n");
    printf("Book id: %d\n",b[min].id);
    printf("Book title: %s\n",b[min].title);

    return 0;
}

