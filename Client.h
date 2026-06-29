#pragma once

#include <iostream>
#include "Person.h"

using namespace std;

class Client : public Person
{
private:

    double balance;

public:

    Client() : Person()
    {
        balance = 1500;
    }

    Client(int id,
        string name,
        string password,
        double balance)
        : Person(id, name, password)
    {
        if (Validation::isValidClientBalance(balance))
            this->balance = balance;
        else
            this->balance = 1500;
    }

    // Setter

    void setBalance(double balance)
    {
        if (Validation::isValidClientBalance(balance))
            this->balance = balance;
    }

    // Getter

    double getBalance()
    {
        return balance;
    }

    // Functions

    void deposit(double amount)
    {
        if (amount > 0)
            balance += amount;
    }

    void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient Balance" << endl;
    }

    void transferTo(double amount, Client& recipient)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            recipient.balance += amount;
        }
        else
        {
            cout << "Transfer Failed" << endl;
        }
    }

    void checkBalance()
    {
        cout << "Balance: " << balance << endl;
    }

    void display()
    {
        cout << "\nClient Information\n";
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }
};