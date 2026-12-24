/*
Exception handling: 
Build a Ticket class that throws and handles exceptions for invalid operations, 
including booking more seats than available, cancelling more seats than booked, 
and searching for a non-existent show ID. 
*/
#include <iostream>
using namespace std;

class Ticket
{
    int showid[10];
    int bookedSeats;
    int availableSeats;
    int n;

    public:

    Ticket()
    {
        showid[0]=0;
        bookedSeats=10;
        availableSeats=100;
    }

    void read()
    {
        cout<<"Enter n: ";
        cin>>n;
        for(int i=0;i<n;i++)
        {
            cout<<"Enter showid "<<i+1<<":";
            cin>>showid[i];
        }
    }

    void bookseats(int n)
    {
        try
        {
            if(n>availableSeats)
            {
                throw "Not enough seats available";
            }
            availableSeats-=n;
            bookedSeats+=n;
            cout<<"Seats booked successfully"<<endl;
        }
        catch(const char *msg)
        {
            cout<<"Exception: "<<msg<<endl;
        }
    }

    void cancelseats(int n )
    {
        try
        {
            if(n>bookedSeats)
            {
                throw "Not possible!";
            }
            availableSeats+=n;
            bookedSeats-=n;
            cout<<"Seats cancelled successfully"<<endl;
        }
        catch(const char *msg)
        {
            cout<<"Exception: "<<msg<<endl;
        }
    }

    void search(int target)
    {
        try
        {
            bool found=0;
            for(int i=0;i<n;i++)
            {
                if(showid[i]==target)
                {
                    found=1;
                    break;
                }
            }
            if(found)
            {
                cout<<"Show id found!"<<endl;
            }
            else{
                throw "Show id not found!";
            }
        }
        catch(const char *msg)
        {
            cout<<"Exception: "<<msg<<endl;
        }
    }

    void display()
    {
        cout<<"Booked Seats: "<<bookedSeats<<endl;
        cout<<"Available Seats: "<<availableSeats<<endl;
    }
};

int main()
{
    int n;
    int target;

    Ticket t;

    cout<<"Enter the number of seats to book: ";
    cin>>n;
    t.bookseats(n);
    t.display();

    cout<<"Enter the number of seats to cancel: ";
    cin>>n;
    t.cancelseats(n);
    t.display();

    t.read();
    cout<<"Enter the showid to search: ";
    cin>>target;
    t.search(target);

    return 0;
}