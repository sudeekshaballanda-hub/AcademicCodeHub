/*DMA: 
Write a C++ program to manage a parking lot using dynamic memory allocation. Create a class ParkingSlot with private 
data members slotNumber, vehicleNumber and vehicleType, and the following member functions: 
A constructor that initialises all data members. 
setDetails() – accepts the vehicle number and vehicle type. 
setSlotNumber() – assigns the slot number. 
displayDetails() – displays the slot number, vehicle number and vehicle type. 
In main(), read the number of parking slots n. If n is zero or negative, display an error message and stop. Otherwise, 
dynamically allocate an array of n ParkingSlot objects using new, accept the details of every slot, display all the 
details, and finally release the memory using delete[].*/

#include <iostream>
using namespace std;
class ParkingSlot{
    int slotNumber;
    string vehicleNumber;
    string vehicleType;

    public:
    ParkingSlot();
    void setDetails();
    void setSlotNumber(int number);
    void displayDetails();
};

ParkingSlot::ParkingSlot()
{
    slotNumber=0;
    vehicleNumber="";
    vehicleType="";
}

void ParkingSlot::setDetails()
{
    cout<<"Enter vehicle number: ";
    cin>>vehicleNumber;

    cout<<"Enter vehicle type: ";
    cin>>vehicleType;
}

void ParkingSlot::setSlotNumber(int number)
{
    slotNumber=number;
}

void ParkingSlot::displayDetails()
{
    cout<<"Slot Number: "<<slotNumber<<endl;
    cout<<"Vehicle Number: "<<vehicleNumber<<endl;
    cout<<"Vehicle Type: "<<vehicleType<<endl;
}

int main()
{
    int n;
    int slotNumber;
    string vehicleNumber;
    string vehicleType;
    
    cout<<"Enter number parking slots: ";
    cin>>n;

    if(n<=0)
    {
        cout<<"Invalid!"<<endl;
        return 0;
    }

    ParkingSlot *slot=new ParkingSlot[n];

    for(int i=0;i<n;i++)
    {
        cout<<"\nEnter details of slot "<<i+1<<endl;
        slot[i].setSlotNumber(i+1);
        slot[i].setDetails();
    }

    for(int i=0;i<n;i++)
    {
        cout<<"\n--------Parking Slot Details---------\n";
        slot[i].displayDetails();
    }
    delete[] slot;
    slot=nullptr;
    cout<<"Slots released successfully\n";
    return 0;
}
