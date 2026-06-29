
#pragma once
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

class Validation {
public:

    static bool isValidName(string name) {

        if (name.length() < 3 || name.length() > 20)
            return false;

        for (char c : name) {

            if (!isalpha(c) && c != ' ')
                return false;
        }

        return true;
    }

    static bool isValidPassword(string password) {

        if (password.length() < 8 || password.length() > 20)
            return false;

        for (char c : password) {

            if (isspace(c))
                return false;
        }

        return true;
    }

    static bool isValidClientBalance(double balance)
    {
        return balance >= 1500;
    }

    static bool isValidSalary(double salary)
    {
        return salary >= 5000;
    }
};