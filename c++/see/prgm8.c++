/*Polymorphism:  
Write a C++ program to demonstrate runtime polymorphism for a food delivery system. 
Create a base class FoodOrder with protected data members orderNumber, customerName and amount, 
a parameterised constructor, a virtual function displayOrderDetails() and a virtual destructor. Derive three classes: 
RegularOrder 
ExpressOrder 
PremiumOrder 
Each derived class must override displayOrderDetails() to print its order type first and then call the 
base class function to print the common details. In main(), read the details of one order of each type, 
store their addresses in an array of FoodOrder pointers, and display all the orders using a loop. */

#include <iostream>
using namespace std;

class FoodOrder
{
    protected:
    int orderNumber;
    string customerName;
    double amount;

    public:
    FoodOrder(int ord_no,string name,double a)
    {
        orderNumber=ord_no;
        customerName=name;
        amount=a;
    }
    
    virtual void displayOrderDetails()
    {
        cout << "Order Number: " << orderNumber << endl; 
        cout << "Customer Name: " << customerName << endl; 
        cout << "Order Amount: " << amount << endl;
    }

    virtual ~FoodOrder()=default;
};

class RegularOrder:public FoodOrder
{
    public:
    RegularOrder(int ord_no,string name,double a):FoodOrder(ord_no,name,a){}

    void displayOrderDetails() override
    {
        cout<<"Order Type : Regular"<<endl;
        FoodOrder::displayOrderDetails();
    }
};

class ExpressOrder:public FoodOrder
{
    public:
    ExpressOrder(int ord_no,string name,double a):FoodOrder(ord_no,name,a){}

    void displayOrderDetails() override
    {
        cout<<"Order Type : Express"<<endl;
        FoodOrder::displayOrderDetails();
    }
};

class PremiumOrder:public FoodOrder
{
    public:
    PremiumOrder(int ord_no,string name,double a):FoodOrder(ord_no,name,a){}

    void displayOrderDetails() override
    {
        cout<<"Order Type : Premium"<<endl;
        FoodOrder::displayOrderDetails();
    }
};

int main()
{
    int n1,n2,n3;
    string name1,name2,name3;
    double a1,a2,a3;

    cout<<"Enter Regular numberofOrders, nameofcustomer, amount: ";
    cin>>n1>>name1>>a1;

    cout<<"Enter Express numberofOrders, nameofcustomer, amount: ";
    cin>>n2>>name2>>a2;

    cout<<"Enter Premium numberofOrders, nameofcustomer, amount: ";
    cin>>n3>>name3>>a3;

    RegularOrder r(n1,name1,a1);
    ExpressOrder e(n2,name2,a2);
    PremiumOrder p(n3,name3,a3);

    FoodOrder *orders[3]={&r,&e,&p};

    cout<<"\n-----Food Order Details------\n";
    for(int i=0;i<3;i++)
    {
        orders[i]->displayOrderDetails();
    }
    return 0;
}