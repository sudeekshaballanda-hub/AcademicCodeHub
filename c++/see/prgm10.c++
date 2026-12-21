/*
Exception handling:   
Build a Ticket class that throws and handles exceptions for invalid operations, including booking more seats than 
available, cancelling more seats than booked, and searching for a non-existent show ID. 
Develop a C++ program to implement a Ticket Booking System using a class named Ticket. 
The class should contain the following data members: 
showID – Show identification number. 
totalSeats – Total seats available. 
bookedSeats – Number of seats booked. 

Implement the following operations: 
Read show details. 
Book tickets by accepting the show ID and number of seats. 
Cancel booked tickets. 
Search for a show using its ID. 
Throw and handle exceptions when: 
Booking more seats than available. 
Cancelling more seats than booked. 
Searching for a non-existent show ID.
*/

#include <iostream>
using namespace std;

class Ticket
{
    int showID;
    int totalSeats;
    int bookedSeats;

    public: 

    void read() 
    { 
        cout << "Enter Show ID: "; 
        cin >> showID; 
        cout << "Enter Total Seats: "; 
        cin >> totalSeats; 
        bookedSeats = 0; 
    }

    int getID(){
        return showID;
    }

    void book(int n) 
    { 
        if (n > totalSeats - bookedSeats) 
            throw "Seats not available"; 
        bookedSeats += n; 
        cout << "Booking successful" << endl; 
    } 

    void cancel(int n) 
    { 
        if (n > bookedSeats) 
            throw "Seats not booked"; 
        bookedSeats -= n; 
        cout << "Cancellation successful" << endl; 
    } 

    void display() 
    { 
        cout << "Show ID: " << showID 
             << "\nTotal Seats: " << totalSeats 
             << "\nBooked Seats: " << bookedSeats 
             << "\nAvailable Seats: " << totalSeats - bookedSeats << endl;
    } 
};

int main()
{
    Ticket t[10]; 
    int n, id, seats, choice, i, found; 
    cout << "Enter number of shows: "; 
    cin >> n; 

    for (i = 0; i < n; i++) 
        t[i].read(); 

    do
    {
        cout<<"1.Book\n2.Cancel\n3.Search\n4.Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;
        try
        {
            if(choice>=1 && choice<=3)
            {
                cout<<"Enter showID: ";
                cin>>id;
                found=-1;
                for(int i=0;i<n;i++)
                {
                    if(t[i].getID()==id)
                    {
                        found=i;
                        break;
                    }
                }
                if(found==-1)
                    throw "Show not found!";
                
                if(choice==1)
                {
                    cout<<"Enter no. of seats that u need to book: ";
                    cin>>seats;
                    t[found].book(seats);
                }
                else if(choice==2)
                {
                    cout<<"Enter no. of seats that u need to cancel: ";
                    cin>>seats;
                    t[found].cancel(seats);
                }
                else
                {
                    t[found].display();
                }
            }
            else if(choice!=4)
            {
                cout<<"Invalid choice!"<<endl;
            }
        }
        catch(const char *msg)
        {
            cout<<"Exception: "<<msg<<endl;
        }
        
    }while (choice!=4);
    return 0;
}