/*Arrays, Constructors and Destructors
Build a bank account class combining classes, objects, constructors and destructors to support deposit, withdrawal and 
balance display for multiple accounts.*/
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
    int accountNo;
    string holderName;
    double balance;

    public:
    //Constructor
    BankAccount()
    {
        accountNo=0;
        holderName="";
        balance=0;
    }

    void createAccount(int accNo, string name, double bal)
    {
        accountNo = accNo;
        holderName = name;
        balance = bal;
    }

    void deposit(double amount)
    {

        if(amount<=0)
        {
            cout<<"Invalid Amount\n";
        }
        else{
            balance+=amount;
            cout<<"Amount successsfully deposited"<<endl;
            cout<<"Balance after deposit: "<<balance<<endl;
        }
    }

    void withdrawal(double amount)
    {


        if(amount>balance)
        {
            cout<<"Amount is above balance"<<endl;
        }
        else if(amount<=0)
        {
            cout<<"Amount invalid!"<<endl;
        }
        else{
            balance-=amount;
            cout<<"Amount successfully withdrawed"<<endl;
            cout<<"Amount after withdrawal: "<<balance<<endl;
        }
    }

    void display()
    {
        cout<<"Account No.: "<<accountNo<<endl;
        cout<<"Account Holder Name: "<<holderName<<endl;
        cout<<"Balance: "<<balance<<endl;
    }

    ~BankAccount()
    {
        cout<<"Object destroyed"<<endl;
    }
};

int main()
{
    int accNo;
    string name;
    double bal;
    double amount;

        BankAccount accounts[2];

        for(int i=0;i<2;i++)
        {
        
        cout<<"Enter AccountNumber: ";
        cin>>accNo;

        cout<<"Enter Account Holder Name: ";
        cin>>name;

        cout<<"Enter initial Balance: ";
        cin>>bal;

        accounts[i].createAccount(accNo,name,bal);

        cout<<"Enter amount to deposit: ";
        cin>>amount;
        accounts[i].deposit(amount);

        cout<<"Enter amount to withdraw: ";
        cin>>amount;
        accounts[i].withdrawal(amount);

        accounts[i].display();
        }

    return 0;
}