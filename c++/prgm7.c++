/*
Virtual Function: 
Build a base class Ticket with a virtual function calculateFare(), overridden by RegularShow and PremiumShow to 
compute the ticket fare differently, and demonstrate correct function resolution using a base class pointer. 
*/
#include <iostream>
#include <string>
using namespace std;
class Ticket
{
    protected:
    int seats;

    public:
    virtual void calculateFare()
    {
        cout<<"Calculating Fare\n";
    }
};

class RegularShow:public Ticket
{
    public:
    void calculateFare() override
    {
        cout<<"Enter number of seats for regularShow: ";
        cin>>seats;
        cout<<"Regular Show ticket is "<<seats*150<<endl;
    }
};

class PremiumShow:public Ticket{
    public:
    void calculateFare() override
    {
        cout<<"Enter number of seats for premium Show: ";
        cin>>seats;
        cout<<"Premium Show ticket is "<<seats+200<<endl;
    }
};

int main()
{
    int seats;
    Ticket *t;

    RegularShow r;
    PremiumShow p;

    t=&r;
    t->calculateFare();

    t=&p;
    t->calculateFare();

    return 0;
}