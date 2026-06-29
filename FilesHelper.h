#pragma once

#include <iostream>
#include <fstream>
#include <string>
#include <vector>

#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "Parser.h"

using namespace std;

class FilesHelper
{
public:

    // Vectors to store data read from files
     static vector<Client> clients;
     static vector<Employee> employees;
     static vector<Admin> admins;

    // Save the last ID in its file
    static void saveLast(string fileName, int id)
    {
        ofstream file(fileName);

        if (file.is_open())
        {
            file << id;
            file.close();
        }
    }

    // Read the last ID from its file
    static int getLast(string fileName)
    {
        ifstream file(fileName);

        int id = 0;

        if (file.is_open())
        {
            file >> id;
            file.close();
        }

        return id;
    }

    // Save Client
    static void saveClient(Client c)
    {
        ofstream file("Clients.txt", ios::app);

        if (file.is_open())
        {
            file << c.getId() << "&"
                << c.getName() << "&"
                << c.getPassword() << "&"
                << c.getBalance() << endl;

            file.close();
        }

        saveLast("LastClientId.txt", c.getId());
    }

    // Save Employee
    static void saveEmployee(Employee e)
    {
        ofstream file("Employees.txt", ios::app);

        if (file.is_open())
        {
            file << e.getId() << "&"
                << e.getName() << "&"
                << e.getPassword() << "&"
                << e.getSalary() << endl;

            file.close();
        }

        saveLast("LastEmployeeId.txt", e.getId());
    }

    // Save Admin
    static void saveAdmin(Admin a)
    {
        ofstream file("Admins.txt", ios::app);

        if (file.is_open())
        {
            file << a.getId() << "&"
                << a.getName() << "&"
                << a.getPassword() << "&"
                << a.getSalary() << endl;

            file.close();
        }

        saveLast("LastAdminId.txt", a.getId());
    }

    // Read all clients
    static void getClients()
    {
        clients.clear();

        ifstream file("Clients.txt");
        string line;

        while (getline(file, line))
        {
            clients.push_back(Parser::parseToClient(line));
        }

        file.close();
    }

    // Read all employees
    static void getEmployees()
    {
        employees.clear();

        ifstream file("Employees.txt");
        string line;

        while (getline(file, line))
        {
            employees.push_back(Parser::parseToEmployee(line));
        }

        file.close();
    }

    // Read all admins
    static void getAdmins()
    {
        admins.clear();

        ifstream file("Admins.txt");
        string line;

        while (getline(file, line))
        {
            admins.push_back(Parser::parseToAdmin(line));
        }

        file.close();
    }

    // Clear file and reset last ID
    static void clearFile(string fileName, string lastIdFile)
    {
        ofstream file(fileName);

        file.close();

        saveLast(lastIdFile, 0);
    }
};