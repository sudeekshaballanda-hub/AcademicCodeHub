/*
Array of Objects:  
Develop an Employee class where multiple employee objects are created using 
a default constructor and stored in an array. Use a loop to accept employee details, 
calculate overtime pay, check bonus eligibility, and calculate the net salary for each employee. 
Finally, display the employee details and salary summary of all employees. 
*/
#include <iostream>
#include <string>
using namespace std;

class Employee
{
    int empid;
    string name;
    double salary;
    int overtime;
    double overtimepay;
    double bonus;
    double netsalary;

    public:
    Employee()
    {
        empid=0;
        name="";
        salary=0;
        overtime=0;
        overtimepay=0;
        bonus=0;
    }

    void getdetails()
    {
        cout<<"Enter Employee id: ";
        cin>>empid;
        cout<<"Enter String name: ";
        cin>>name;
        cout<<"Enter salary: ";
        cin>>salary;
        cout<<"Enter overtime: ";
        cin>>overtime;
    }

    void calculateSalary()
    {
        overtimepay=overtime*200;
        if(salary>20000)
        {
            bonus=salary*0.10;
        }
        else{
            bonus=0;
        }
        netsalary=salary+bonus+overtimepay;

    }

    void display()
    {
        cout << "\nEmployee ID: " << empid;
        cout << "\nEmployee Name: " << name;
        cout << "\nBasic Salary: " << salary;
        cout << "\nOvertime Pay: " << overtimepay;
        cout << "\nBonus: " << bonus;
        cout << "\nNet Salary: " << netsalary << endl;
    }

    ~Employee()
    {
        cout<<"Object destroyed successfully\n";
    }
};

int main()
{

    int n;
    cout<<"Enter n: ";
    cin>>n;

    Employee emp[n];

    int empid;
    string name;
    double salary;
    double overtime;
    double overtimepay;
    double bonus;
    double netsalary;


    for(int i=0;i<n;i++)
    {
        emp[i].getdetails();
        emp[i].calculateSalary();
    }

    for(int i=0;i<n;i++)
    {
        emp[i].display();
    }

    return 0;
}