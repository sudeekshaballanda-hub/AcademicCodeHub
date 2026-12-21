/*
Abstract Classes:  
Write a C++ program to calculate travel package costs using an abstract class. 
Create an abstract class TravelPackage with protected data members packageId, travelerName and baseCost, 
functions to accept and display the common details, and a pure virtual function calculatePackageCost(). 
Derive three classes that implement this function: 
DomesticPackage – total cost = baseCost + transportCharges. 
InternationalPackage – total cost = baseCost + visaCharges. 
AdventurePackage – total cost = baseCost + activityCharges. 
In main(), accept the details of one package of each type, use a base class pointer (TravelPackage *) to call 
calculatePackageCost(), and display the bill showing the extra charges and the total package cost. 
*/

#include <iostream>
using namespace std;

class TravelPackage
{
    protected:
    int packageId;
    string travelName;
    double baseCost;

    public:
    
    void getDetails()
    {
        cout<<"Enter pakageId: ";
        cin>>packageId;
        cout<<"Enter travelName: ";
        cin>>travelName;
        cout<<"Enter baseCost: ";
        cin>>baseCost;
    }

    void display()
    {
        cout<<"Package ID: "<<packageId<<endl;
        cout<<"travelName: "<<travelName<<endl;
        cout<<"base Cost: "<<baseCost<<endl;
    }

    virtual double calculatePackageCost()=0;
};

class DomesticPackage:public TravelPackage{
    double travelcharges;

    public:
    void getDomesticDetails()
    {
        getDetails();
        cout<<"Enter transportation charge: ";
        cin>>travelcharges;
    }

    double calculatePackageCost() override{
        return baseCost+travelcharges;
    }

    void displayDomesticBill(double total)
    {
        display();
        cout<<"Travel Charge: "<<travelcharges<<endl;
        cout<<"Total Packed Cost: "<<total<<endl;
    }
};

class InternationalPackage:public TravelPackage{
    double visacharges;

    public:
    void getInternationalDetails()
    {
        getDetails();
        cout<<"Enter visa charge: ";
        cin>>visacharges;
    }

    double calculatePackageCost() override{
        return baseCost+visacharges;
    }

    void displayInternationalBill(double total)
    {
        display();
        cout<<"Visa Charge: "<<visacharges<<endl;
        cout<<"Total Packed Cost: "<<total<<endl;
    }
};

class AdventurePackage:public TravelPackage{
    double activitycharges;

    public:
    void getAdventureDetails()
    {
        getDetails();
        cout<<"Enter activity charge: ";
        cin>>activitycharges;
    }

    double calculatePackageCost() override{
        return baseCost+activitycharges;
    }

    void displayAdventureBill(double total)
    {
        display();
        cout<<"Visa Charge: "<<activitycharges<<endl;
        cout<<"Total Packed Cost: "<<total<<endl;
    }
};

int main()
{
    DomesticPackage domestic;
    InternationalPackage international;
    AdventurePackage adventure;

    TravelPackage *ptr;

    domestic.getDomesticDetails();
    ptr=&domestic;
    domestic.displayDomesticBill(ptr->calculatePackageCost());

    international.getInternationalDetails();
    ptr=&international;
    international.displayInternationalBill(ptr->calculatePackageCost());

    adventure.getAdventureDetails();
    ptr=&adventure;
    adventure.displayAdventureBill(ptr->calculatePackageCost());

    return 0;
}
