/*
Inheritance: 
A company's HR system has a hierarchy: Employee → Manager and Developer, both inheriting salary 
calculation but overriding bonus computation. 
*/

#include <iostream>
#include <string>
using namespace std;

class Employee
{
    protected:
    int empid;
    string name;
    double salary;

    public:
    void getdetails()
    {
        cout<<"Enter employee id: ";
        cin>>empid;
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter balance: ";
        cin>>salary;
    }
    void calculate()
    {
        cout<<"Salary: "<<salary<<endl;
    }

    virtual void calculateBonus()
    {
        cout<<"Bonus: "<<salary*0.05<<endl;
    }
};
class Manager:public Employee{
    public:
    void calculateBonus() override
    {
        cout<<"Manager Bonus: "<<salary*0.20<<endl;
    }
};
class Developer:public Employee{
    void calculateBonus() override{
        cout<<"Developer Bonus: "<<salary*0.10<<endl;
    }
};

int main()
{
    Employee e1;
    e1.getdetails();
    cout<<"Manager details---------------"<<endl;
    e1.calculate();
    e1.calculateBonus();
    cout<<endl;

    Employee e2;
    e2.getdetails();
    cout<<"Developer details---------------"<<endl;
    e2.calculate();
    e2.calculateBonus();

    return 0;
}