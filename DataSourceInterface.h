#pragma once

#include "Client.h"
#include "Employee.h"
#include "Admin.h"

class DataSourceInterface
{
public:

    // Add Functions
    virtual void addClient(Client obj) = 0;
    virtual void addEmployee(Employee obj) = 0;
    virtual void addAdmin(Admin obj) = 0;

    // Get All Functions
    virtual void getAllClients() = 0;
    virtual void getAllEmployees() = 0;
    virtual void getAllAdmins() = 0;

    // Remove All Functions
    virtual void removeAllClients() = 0;
    virtual void removeAllEmployees() = 0;
    virtual void removeAllAdmins() = 0;

    // Virtual Destructor
    virtual ~DataSourceInterface() {}
};