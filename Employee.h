#pragma once

#include <iostream>

#include "Person.h"
#include "Client.h"
#include "FileManager.h"
#include "FilesHelper.h"

using namespace std;

class Employee : public Person
{
private:
    double salary;

public:

    // Constructors 

    Employee() : Person()
    {
        salary = 5000;
    }

    Employee(int id,
        string name,
        string password,
        double salary)
        : Person(id, name, password)
    {
        if (Validation::isValidSalary(salary))
            this->salary = salary;
        else
            this->salary = 5000;
    }

    // ===============Setter ======================

    void setSalary(double salary)
    {
        if (Validation::isValidSalary(salary))
            this->salary = salary;
        else
            this->salary = 5000;
    }

    // ================= Getter ===============================

    double getSalary()
    {
        return salary;
    }

    // ======================== Display ===================

    void display()
    {
        cout << "\nEmployee Information\n";
        cout << "ID: " << getId() << endl;
        cout << "Name: " << getName() << endl;
        cout << "Salary: " << salary << endl;
    }
    //                 =========================================================
    
    //               Phase 2 Functions
    

    // Add new client
    void addClient(Client& client)
    {
        FileManager fileManager;
        fileManager.addClient(client);
    }

    // Search for client by id
    Client* searchClient(int id)
    {
        FilesHelper::getClients();

        for (int i = 0; i < FilesHelper::clients.size(); i++)
        {
            if (FilesHelper::clients[i].getId() == id)
            {
                return &FilesHelper::clients[i];
            }
        }

        return nullptr;
    }

    // Display all clients
    void listClient()
    {
        FilesHelper::getClients();

        for (int i = 0; i < FilesHelper::clients.size(); i++)
        {
            FilesHelper::clients[i].display();
            cout << endl;
        }
    }

    // Edit client information
    void editClient(int id,
        string name,
        string password,
        double balance)
    {
        FilesHelper::getClients();

        for (int i = 0; i < FilesHelper::clients.size(); i++)
        {
            if (FilesHelper::clients[i].getId() == id)
            {
                FilesHelper::clients[i].setName(name);
                FilesHelper::clients[i].setPassword(password);
                FilesHelper::clients[i].setBalance(balance);

                break;
            }
        }

        FilesHelper::clearFile("Clients.txt", "LastClientId.txt");

        for (int i = 0; i < FilesHelper::clients.size(); i++)
        {
            FilesHelper::saveClient(FilesHelper::clients[i]);
        }
    }
};