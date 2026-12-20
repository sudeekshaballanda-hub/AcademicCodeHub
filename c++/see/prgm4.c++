/*Operator Overloading:  
Build a BankAccount class that overloads the + operator to merge the balances of two accounts into a new account, 
and overloads the == operator to check whether two accounts hold identical balances. 
Write a C++ program to implement a BankAccount class that stores the balance of a bank account. The program should 
demonstrate operator overloading using the + and == operators. 
Create a class named BankAccount with the following: 
Data Member  
Declare a private data member balance of type double to store the account balance. 
Constructor  
Create a constructor that accepts the initial balance as an argument and initializes the balance data member. 
Display Function  
Create a member function displayBalance() to display the balance of the account. 
Overload the + Operator  
Overload the + operator to add the balances of two BankAccount objects. 
The operator should return a new BankAccount object containing the sum of the two balances. 
For example, if Account 1 has a balance of 1000 and Account 2 has a balance of 500, the resulting account should 
have a balance of 1500. 
Overload the == Operator  
Overload the == operator to compare the balances of two BankAccount objects. 
Return true if both accounts have the same balance. 
Return false if their balances are different. 
Main Function  
Ask the user to enter the balance for Account 1. 
Ask the user to enter the balance for Account 2. 
Create two BankAccount objects using the entered balances. 
Use the overloaded + operator to create a third account containing the combined balance. 
Display the combined balance using displayBalance(). 
Use the overloaded == operator to compare the first two accounts. 
Display an appropriate message indicating whether the two accounts have identical or different balances*/

#include <iostream>
using namespace std;

class BankAccount{

};