/*Virtual Function:  
Write a C++ program to calculate vehicle rentals using virtual functions. Create a base class Vehicle with a virtual 
function calculateRent(). Derive three classes that override this function: 
Car – rent = dailyRate × days. 
Bike – rent = dailyRate × days. 
Bus – rent = dailyRate × days. 
In main(), accept the daily rate and number of rental days for each vehicle, then use a base class pointer 
(Vehicle *) pointing to each object in turn to call calculateRent() and display the rental summary. */

#include <iostream>
using namespace std;

class Vehicle
{
    public:
    virtual void calculateRent()
    {

    }
};

class Car: public Vehicle
{
    double dailyRate;
    int days;

    public:
    void getDetails()
    {
        cout<<"Enter daily rate: ";
        cin>>dailyRate;
        cout<<"Enter days: ";
        cin>>days;
    }
    void calculateRent() override
    {
        cout<<"Car Rental Charge: "<<dailyRate*days<<endl;
    }
};

class Bike: public Vehicle
{
    double dailyRate;
    int days;

    public:
    void getDetails()
    {
        cout<<"Enter daily rate: ";
        cin>>dailyRate;
        cout<<"Enter days: ";
        cin>>days;
    }
    void calculateRent() override
    {
        cout<<"Bike Rental Charge: "<<dailyRate*days<<endl;
    }
};

class Bus: public Vehicle
{
    double dailyRate;
    int days;

    public:
    void getDetails()
    {
        cout<<"Enter daily rate: ";
        cin>>dailyRate;
        cout<<"Enter days: ";
        cin>>days;
    }
    void calculateRent() override
    {
        cout<<"Bus Rental Charge: "<<dailyRate*days<<endl;
    }
};

int main()
{
    Car car;
    Bike bike;
    Bus bus;
    Vehicle *ptr;

    cout<<"\n---Car Details---\n";
    car.getDetails();

    cout<<"\n---Bike Details---\n";
    bike.getDetails();

    cout<<"\n---Bus Details---\n";
    bus.getDetails();

    cout<<"\n------Rental Summary---------\n";

    ptr=&car;
    ptr->calculateRent();

    ptr=&bike;
    ptr->calculateRent();

    ptr=&bus;
    ptr->calculateRent();

    return 0;
}