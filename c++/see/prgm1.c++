/*
Constructors and Destructors:  
Write a C++ program to create a class Car with private data members brand, model, year and 
price. The class must contain: 
• A default constructor that initialises all data members with default values. 
• A parameterised constructor that initialises brand, model, year and price. 
• A destructor. 
• A constant member function displayDetails() that prints the brand, model, year and 
price (with two decimal places). 
In main(), read the details of two cars from the user, create the objects using the 
parameterised constructor, and display the details of both cars. 
*/

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Car
{
    string brand;
    string model;
    int year;
    double price;

    public:
    //default constructor
    Car()
    {
        brand="";
        model="";
        year=0;
        price=0.0;
    }

    //parametrized contructer
    Car(string b,string m,int y,double p)
    {
        brand=b;
        model=m;
        year=y;
        price=p;
    }

    //destructor
    ~Car(){

    }

    //displayDetails
    void displayDetails() const{
        cout<<"Brand: "<<brand<<"| Model: "<<model<<"| Year: "<<year<<"| Price: "<<price<<endl;
    }
};

int main()
{
    string brand1,model1;
    string brand2,model2;
    int year1,year2;
    double price1,price2;

    cout<<"Enter brand 1: ";
    cin>>brand1;

    cout<<"Enter model 1: ";
    cin>>model1;

    cout<<"Enter year 1: ";
    cin>>year1;

    cout<<"Enter price 1: ";
    cin>>price1;


    cout<<"Enter brand 2: ";
    cin>>brand2;

    cout<<"Enter model 2: ";
    cin>>model2;

    cout<<"Enter year 2: ";
    cin>>year2;
 
    cout<<"Enter price 2: ";
    cin>>price2;

    Car car1(brand1,model1,year1,price1);
    Car car2(brand2,model2,year2,price2);

    cout<<"\n----------Car Details---------\n";
    car1.displayDetails();
    car2.displayDetails();

    return 0;
}