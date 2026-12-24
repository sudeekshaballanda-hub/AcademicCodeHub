/*
Polymorphism: 
Build a base class Ticket and derive RegularShow, PremiumShow, and ThreeDShow from it.
 Store different show objects in an array of base class pointers and call a common displayBookingDetails() function 
 that resolves to the correct derived class behavior at runtime. 
*/
#include <iostream>
using namespace std;

class Ticket
{
    protected:
    int seats;

    public:
    virtual void displayBookingDetails()
    {
        cout<<"Seats can be booked!"<<endl;
    }
};

class RegularShow:public Ticket{
    public:
    void displayBookingDetails()
    {
        cout<<"Enter no. of seats for regular show: ";
        cin>>seats;
        cout<<"Regular Show booking costs "<<seats*150<<endl;
    }
};

class PremiumShow:public Ticket{
    public:
    void displayBookingDetails()
    {
        cout<<"Enter no. of seats for premium show: ";
        cin>>seats;
        cout<<"Premium Show costs "<<seats*200<<endl;
    }
};

class ThreeDShow:public Ticket{
    public:
    void displayBookingDetails()
    {
        cout<<"Enter no. of seats for 3D Show: ";
        cin>>seats;
        cout<<"3D Show costs "<<seats*200<<endl;
    }
};
int main()
{
    int seats;
    Ticket *t[3];

    RegularShow r;
    PremiumShow p;
    ThreeDShow d;

    t[0]=&r;
    t[0]->displayBookingDetails();

    t[1]=&p;
    t[0]->displayBookingDetails();

    t[2]=&d;
    t[2]->displayBookingDetails();

    return 0;
}