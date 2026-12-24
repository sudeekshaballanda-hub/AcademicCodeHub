/*
Operator Overloading: 
Build a BankAccount class that overloads the + operator to merge the balances of two accounts into a new account, 
and overloads the == operator to check whether two accounts hold identical balances. 
*/

#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
    int accNo;
    double balance;

    public:
    void getDetails()
    {
        cout<<"Enter Account Number: ";
        cin>>accNo;

        cout<<"Enter balance: ";
        cin>>balance;
    }

    BankAccount operator+(BankAccount b)
    {
        BankAccount temp;
        temp.accNo=0;
        temp.balance=balance+b.balance;
        return temp;
    }

    bool operator==(BankAccount b)
    {
        return balance==b.balance;
    }

    void display()
    {
        cout<<"Account No.: "<<accNo<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};

int main()
{
    BankAccount a1,a2,a3;

    a1.getDetails();
    a2.getDetails();
    a3=a1+a2;
    a3.display();

    if(a1==a2)
    {
        cout<<"Both are same"<<endl;
    }
    else{
        cout<<"Not same"<<endl;
    }

    return 0;
}