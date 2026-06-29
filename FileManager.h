#pragma once

#include "DataSourceInterface.h"
#include "FilesHelper.h"

using namespace std;

class FileManager : public DataSourceInterface
{
public:

    // Add a new client
    void addClient(Client obj) override
    {
        FilesHelper::saveClient(obj);
    }

    // Add a new employee
    void addEmployee(Employee obj) override
    {
        FilesHelper::saveEmployee(obj);
    }

    // Add a new admin
    void addAdmin(Admin obj) override
    {
        FilesHelper::saveAdmin(obj);
    }

    // Read all clients from Clients.txt
    void getAllClients() override
    {
        FilesHelper::getClients();
    }

    // Read all employees from Employees.txt
    void getAllEmployees() override
    {
        FilesHelper::getEmployees();
    }

    // Read all admins from Admins.txt
    void getAllAdmins() override
    {
        FilesHelper::getAdmins();
    }

    // Remove all clients
    void removeAllClients() override
    {
        FilesHelper::clearFile("Clients.txt", "LastClientId.txt");
    }

    // Remove all employees
    void removeAllEmployees() override
    {
        FilesHelper::clearFile("Employees.txt", "LastEmployeeId.txt");
    }

    // Remove all admins
    void removeAllAdmins() override
    {
        FilesHelper::clearFile("Admins.txt", "LastAdminId.txt");
    }
};