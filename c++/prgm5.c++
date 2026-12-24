/*
DMA: 
Build a BankAccount class where account objects are created dynamically at runtime using new, 
based on the number of customers entered by the user, and all allocated memory is released using delete[] 
after processing is complete. 
*/

#include <iostream>
#include <string>
using namespace std;
class BankAccount
{
    int accNo;
    double balance;

    public:
    void getdetails()
    {
        cout<<"Enter account no.: ";
        cin>>accNo;
        cout<<"Enter Balance: ";
        cin>>balance;
    }

    void display()
    {
        cout<<endl;
        cout<<"Account Number: "<<accNo<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};
int main()
{
    int n;
    cout<<"Enter n: ";
    cin>>n;

    BankAccount *b=new BankAccount[n];

    for(int i=0;i<n;i++)
    {
        cout<<"Enter details of customer "<<i+1<<endl;
        b[i].getdetails();
    }

    for(int i=0;i<n;i++)
    {
        b[i].display();
    }
    delete[] b;
    cout<<"Memory released successfully"<<endl;
    return 0;
}