/*Array of Objects:  
Develop an Employee class where multiple employee objects are created using a  
default constructor and stored in an array.
Use a loop to accept employee details, calculate overtime pay, check bonus eligibility, and calculate the net salary 
for each employee. Finally, display the employee details and salary summary of all employees. 

Develop a C++ program to implement an Employee Management System using an array of objects. 
Create a class named Employee with the following private data members: 
employeeId – stores the employee ID. 
employeeName – stores the employee name. 
salary – stores the basic salary. 
bonus – stores the bonus amount. 
overtimePay – stores the overtime payment. 
netSalary – stores the final salary. 

The class should contain the following member functions: 
Default Constructor 
Initialize all data members to suitable default values. 
setData() 
Accept and store the employee ID, employee name, and basic salary. 
calculateOvertimePay() 
Calculate overtime pay using the formula:  Overtime Pay = Overtime Hours × Overtime Rate 
isEligibleForBonus() 
Check whether the employee is eligible for a bonus.  
If the basic salary is ₹50,000 or more, the employee is eligible for a bonus of 10% of the basic salary. 
Otherwise, the employee is not eligible for a bonus. 
calculateNetSalary() 
Calculate the final salary using: Net Salary = Basic Salary + Bonus + Overtime Pay 
display() 
Display the employee ID, employee name, basic salary, bonus, overtime pay, and net salary. 
Destructor 
Display a message when an employee object is destroyed. 
In the main() function: 
Ask the user to enter the number of employees. 
Create an array of 10 Employee objects. 
Read the details of each employee. 
Calculate overtime pay for each employee. 
Check bonus eligibility. 
Calculate the net salary. 
Display the complete details of all employees.*/

#include <iostream>
using namespace std;

class Employee{
    int employeeID;
    string name;
    float salary;
    float bonus;
    int overtimepay;
    float netSalary;

    public:
    Employee();
    void setData(int id,string name,float sal);
    void calculateOvertimePay(int overtimehours,int overtimerate);
    void isEligibleForBonus();
    void calculateNetSalary();
    void display();
    ~Employee();
};

Employee::Employee()
{
    employeeID=0;
    name="";
    salary=0;
    bonus=0;
    overtimepay=0;
    netSalary=0;   
}

void Employee::setData(int id,string emp_name,float sal)
{
    employeeID=id;
    name=emp_name;
    salary=sal;
}

void Employee::calculateOvertimePay(int overtimehours,int overtimerate)
{
    overtimepay=overtimehours*overtimerate;
}

void Employee::isEligibleForBonus()
{
    if(salary>=50000)
    {
        bonus=salary*0.1;
        cout<<"Eligible for bonus!\n";
    }
    else{
        bonus=0;
        cout<<"Not eligible for bonus\n";
    }
}

void Employee::calculateNetSalary()
{
    netSalary=salary+bonus+overtimepay;
}

void Employee::display()
{
    cout<<"\n--------Employee Details------------\n";
    cout<<"Employee ID: "<<employeeID<<endl;
    cout<<"Employee name: "<<name<<endl;
    cout<<"Salary: "<<salary<<endl;
    cout<<"Bonus: "<<bonus<<endl;
    cout<<"OverTimePay: "<<overtimepay<<endl;
    cout<<"Net Salary: "<<netSalary<<endl;
}

Employee::~Employee()
{
    cout<<"Object destroyed!\n";
}

int main()
{
    int n;
    int employeeID;
    string name;
    float salary;
    float bonus;
    int overtimepay;
    float netSalary;
    int overtimehours;
    int overtimerate;

    cout<<"Enter number of employees: ";
    cin>>n;

    Employee e[10];

    for(int i=0;i<n;i++)
    {
        cout<<"Enter details of employee "<<i+1<<"---------"<<endl;
        cout<<"Employee ID: ";
        cin>>employeeID;
        cout<<"Name: ";
        cin>>name;
        cout<<"Salary: ";
        cin>>salary;
        e[i].setData(employeeID,name,salary);
    }

    for(int i=0;i<n;i++)
    {
        cout<<"Entre overtime hours for employee "<<i+1<<endl;
        cin>>overtimehours;

        cout<<"Enter over time rate: ";
        cin>>overtimerate;

        e[i].calculateOvertimePay(overtimehours,overtimerate);
        e[i].isEligibleForBonus();
        e[i].calculateNetSalary();
    }

    for(int i=0;i<n;i++)
    {
        e[i].display();
    }
    return 0;
}
