/*
Function Overloading:   

Build a Ticket class with an overloaded function bookSeats() that can book a single seat, multiple seats, 
or seats for a specific seat category (e.g., Gold/Silver) — using different parameter combinations for the 
same function name. 
 
*/

#include <iostream>
#include <string>
using namespace std;

class Ticket
{
    public:
    void bookSeats()
    {
        cout<<"One seat booked successfully\n";
    }
    void bookSeats(int seats)
    {
        cout<<seats<<" booked successfully\n";
    }
    void bookSeats(int seats,string category)
    {
        cout<<seats<<" booked in a "<<category<<endl;
    }
};
int main()
{
    Ticket t;
    t.bookSeats();
    t.bookSeats(4);
    t.bookSeats(3,"Gold");
    return 0;
}