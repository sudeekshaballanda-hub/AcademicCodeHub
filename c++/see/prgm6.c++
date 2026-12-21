/*Inheritance: 
Write a C++ program to implement an online order management system using inheritance. 
Create a base class Order with protected data members orderId, customerName and orderAmount, and functions to accept and 
display these details. Derive two classes from Order using public inheritance: 
ExpressOrder – has an additional data member deliveryCharges (express delivery). 
StandardOrder – has an additional data member deliveryCharges (standard delivery). 
Each derived class must accept its own details by reusing the base class function and display a bill showing the order 
details, the delivery charges and the total amount (orderAmount + deliveryCharges). Demonstrate both classes in main().*/

#include <iostream>
using namespace std;

class Order
{
    protected:
    int orderID;
    string customerName;
    double orderAmount;

    public:
    void getOrderDetails()
    {
        cout<<"Enter order id: ";
        cin>>orderID;

        cout<<"Enter customer name: ";
        cin>>customerName;

        cout<<"Enter order amount: ";
        cin>>orderAmount;
    }

    void displayOrderDetails()
    {
        cout<<"Order id: "<<orderID<<endl;
        cout<<"Customer Name: "<<customerName<<endl;
        cout<<"Order Amount: "<<orderAmount<<endl;
    }
};

class ExpressOrder: public Order{
    private:
    double deliveryCharges;

    public:
    void getExpressOrderDetails()
    {
        getOrderDetails();

        cout<<"Enter extra charge details: ";
        cin>>deliveryCharges;
    }

    void displayExpressOrderDetails()
    {
        displayOrderDetails();
        cout<<"Delivery Charges: "<<deliveryCharges<<endl;
        cout<<"Total Amount: "<<orderAmount+deliveryCharges<<endl;
    }
};

class StandardOrder: public Order{
    private:
    double deliveryCharges;

    public:
    void getStandardOrderDetails()
    {
        getOrderDetails();

        cout<<"Enter delivery charge details: ";
        cin>>deliveryCharges;
    }

    void displayStandardsOrderDetails()
    {
        displayOrderDetails();
        cout<<"Delivery Charges: "<<deliveryCharges<<endl;
        cout<<"Total Amount: "<<orderAmount+deliveryCharges<<endl;
    }
};

int main()
{
    ExpressOrder express;
    StandardOrder standard;

    cout<<"\n---Express Order delivery---\n";
    express.getExpressOrderDetails();
    express.displayExpressOrderDetails();

    cout<<"\n---Standard Order delivery---\n";
    standard.getStandardOrderDetails();
    standard.displayStandardsOrderDetails();

    return 0;
}