#pragma once

#include <iostream>
#include "Employee.h"
#include "FileManager.h"
#include "FilesHelper.h"

using namespace std;

class Admin : public Employee
{
public:

    // ================= Constructors =================

    Admin() : Employee()
    {
    }

    Admin(int id,
        string name,
        string password,
        double salary)
        : Employee(id, name, password, salary)
    {
    }

    // ================= Display =================

    void display()
    {
        cout << "\nAdmin Information\n";
        cout << "ID: " << getId() << endl;
        cout << "Name: " << getName() << endl;
        cout << "Salary: " << getSalary() << endl;
    }

    // ===================================================
    //          Employee Functions (Phase 2)
    // ===================================================

    // Add new Employee
    void addEmployee(Employee& employee)
    {
        FileManager fileManager;
        fileManager.addEmployee(employee);
    }

    // Search Employee by ID
    Employee* searchEmployee(int id)
    {
        FilesHelper::getEmployees();

        for (int i = 0; i < FilesHelper::employees.size(); i++)
        {
            if (FilesHelper::employees[i].getId() == id)
            {
                return &FilesHelper::employees[i];
            }
        }

        return NULL;
    }

    // Display all Employees
    void listEmployee()
    {
        FilesHelper::getEmployees();

        for (int i = 0; i < FilesHelper::employees.size(); i++)
        {
            FilesHelper::employees[i].display();
            cout << endl;
        }
    }

    // Edit Employee Information
    void editEmployee(int id,
        string name,
        string password,
        double salary)
    {
        FilesHelper::getEmployees();

        for (int i = 0; i < FilesHelper::employees.size(); i++)
        {
            if (FilesHelper::employees[i].getId() == id)
            {
                FilesHelper::employees[i].setName(name);
                FilesHelper::employees[i].setPassword(password);
                FilesHelper::employees[i].setSalary(salary);

                break;
            }
        }

        FilesHelper::clearFile("Employees.txt", "LastEmployeeId.txt");

        for (int i = 0; i < FilesHelper::employees.size(); i++)
        {
            FilesHelper::saveEmployee(FilesHelper::employees[i]);
        }
    }
};