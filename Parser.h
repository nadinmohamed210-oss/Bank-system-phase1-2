#pragma once

#include <iostream>
#include <vector>
#include <string>
#include <sstream>

#include "Client.h"
#include "Employee.h"
#include "Admin.h"

using namespace std;

class Parser
{
public:

    static vector<string> split(string line)
    {
        vector<string> data;

        string id;
        string name;
        string password;
        string money;

        stringstream stream(line);

        getline(stream, id, '&');
        getline(stream, name, '&');
        getline(stream, password, '&');
        getline(stream, money);

        data.push_back(id);
        data.push_back(name);
        data.push_back(password);
        data.push_back(money);

        return data;
    }

    static Client parseToClient(string line)
    {
        vector<string> data = split(line);

        int id = stoi(data[0]);
        string name = data[1];
        string password = data[2];
        double balance = stod(data[3]);

        Client client(id, name, password, balance);

        return client;
    }

    static Employee parseToEmployee(string line)
    {
        vector<string> data = split(line);

        int id = stoi(data[0]);
        string name = data[1];
        string password = data[2];
        double salary = stod(data[3]);

        Employee employee(id, name, password, salary);

        return employee;
    }

    static Admin parseToAdmin(string line)
    {
        vector<string> data = split(line);

        int id = stoi(data[0]);
        string name = data[1];
        string password = data[2];
        double salary = stod(data[3]);

        Admin admin(id, name, password, salary);

        return admin;
    }
};
