/*Function Overloading:   
Build a Ticket class with an overloaded function bookSeats() that can book a single seat, multiple seats, or seats for a specific seat category (e.g., Gold/Silver) — using different parameter combinations for the same function name. 
Develop a C++ program to implement a Ticket Booking System using function overloading. 
Create a class named Ticket with the following private data members: 
ticketID – stores the ticket identification number. 
movieName – stores the movie name. 
totalSeats – stores the total number of seats available. 
bookedSeats – stores the number of seats already booked. 
Implement the following overloaded member functions using the same function name bookSeats(): 
Single Seat Booking: Implement bookSeats(int seatNo) to book a single seat. 
Multiple Seat Booking: Implement bookSeats(int startSeat, int numberOfSeats) to book multiple consecutive seats. 
Category-Based Booking: Implement bookSeats(string category, int numberOfSeats) to book seats under a specific category (Gold/Silver).
Additional Requirements: 
Initialize ticket details using a parameterized constructor. 
Ensure that the requested seats do not exceed the available seats. 
Display an appropriate success or failure message for each booking. 
Implement a display() function to display the ticket details and booking summary. 
Demonstrate all three overloaded functions in the main() function.  */

#include <iostream>
using namespace std;

class Ticket{
    int ticketID;
    string movieName;
    int totalSeats;
    int bookedSeats;

    public:

    Ticket(int id,string name,int seats)
    {
        ticketID=id;
        movieName=name;
        totalSeats=seats;
        bookedSeats=0;
    }

    void bookSeats(int seatNo)
    {
        if(bookedSeats<totalSeats)
        {
            bookedSeats++;
            cout<<seatNo<<" Seats booked successfully"<<endl;
        }
        else{
            cout<<"Failed to book seats!"<<endl;
        }
    }

    void bookSeats(int startSeat,int numberofSeats)
    {
        if(numberofSeats>0 && bookedSeats+numberofSeats>=totalSeats)
        {
            totalSeats=numberofSeats+bookedSeats;
            cout<<"Seats booked successfully!\n"<<"Starting from "<<startSeat<<endl;
        }
        else{
            cout<<"Failed to book seats!"<<endl;
        }
    }

    void bookSeats(string category, int numberOfSeats)
    {
        if(category=="Gold"||category=="Silver" && numberOfSeats>0 && numberOfSeats+bookedSeats<=totalSeats)
        {
            bookedSeats+=numberOfSeats;
            cout<<numberOfSeats<<category<<" Seats booked successfully!"<<endl;
        }
        else{
            cout<<"Failed to book seats!"<<endl;
        }
    }

    void display()
    {
        cout<<"\n-----------Ticket Booking Summary----------\n";
        cout<<"Ticket ID: "<<ticketID<<endl;
        cout<<"Movie Name: "<<movieName<<endl;
        cout<<"Total Seats: "<<totalSeats<<endl;
        cout<<"Booked Seats: "<<bookedSeats<<endl;
        cout<<"Available Seats: "<<totalSeats-bookedSeats<<endl;
    }
};

int main()
{
    Ticket t1(101,"Avengers",50);
    t1.bookSeats(5); // single seat
    t1.bookSeats(6,3); // multiple seats
    t1.bookSeats("Gold",5); //category
    t1.display();
    return 0;
}