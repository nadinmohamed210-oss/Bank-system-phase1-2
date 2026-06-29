#pragma once

#include <iostream>
#include <string>
#include "Validation.h"

using namespace std;

class Person
{
protected:
    int id;
    string name;
    string password;

public:

    Person()
    {
        id = 0;
        name = "";
        password = "";
    }

    Person(int id, string name, string password)
    {
        this->id = id;

        setName(name);
        setPassword(password);
    }

    // Setters

    void setName(string name)
    {
        if (Validation::isValidName(name))
            this->name = name;
        else
            cout << "Invalid Name" << endl;
    }

    void setPassword(string password)
    {
        if (Validation::isValidPassword(password))
            this->password = password;
        else
            cout << "Invalid Password" << endl;
    }

    // Getters

    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    string getPassword()
    {
        return password;
    }
}; 