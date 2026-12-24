/*
Abstract Classes:  
Build an abstract class Ticket with a pure virtual function calculateFare(), implemented differently by RegularShow, 
PremiumShow, and ThreeDShow, ensuring the base class itself cannot be instantiated directly. 
*/
#include <iostream>
using namespace std;

class Ticket
{
    public:
    virtual void calculateFare()=0;
};
class RegularShow:public Ticket{
    public:
    void calculateFare()
    {
        int seats;
        cout<<"Enter no. of seats for regular show: ";
        cin>>seats;
        cout<<"Regular show ticket: "<<seats*100<<endl;
    }
};
class PremiumShow:public Ticket{
    public:
    void calculateFare()
    {
    int seats;
    cout<<"Enter no. of seats for premium show: ";
    cin>>seats;
    cout<<"Premium show ticket: "<<seats*200<<endl;
    }
};
class ThreeDShow:public Ticket{
    public:
    void calculateFare()
    {
    int seats;
    cout<<"Enter no. of seats for ThreeDShow show: ";
    cin>>seats;
    cout<<"ThreeDShow show ticket: "<<seats*300<<endl;
    }
};
int main()
{
    int seats;
    RegularShow r;
    PremiumShow p;
    ThreeDShow t;

    Ticket *tickets;

    cout<<"----Regular----"<<endl;
    tickets=&r;
    tickets->calculateFare();

    cout<<"----Premium----"<<endl;
    tickets=&p;
    tickets->calculateFare();
    
    cout<<"----ThreeDShow----"<<endl;
    tickets=&t;
    tickets->calculateFare();

    return 0;
}