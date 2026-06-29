// Bank System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include "Client.h"
#include "Employee.h"
//#include "Admin.h"
//
//int main()
//{
//
//    return 0;
//}

//#include <iostream>
//#include "Parser.h"
//
//using namespace std;
//
//int main()
//{
//    vector<string> data = Parser::split("1&Mohamed&asd789456&7500");
//
//    for (string x : data)
//    {
//        cout << x << endl;
//    }
//
//    return 0;
//}

#include <iostream>
#include "FilesHelper.h"
//
//using namespace std;
//#include "FilesHelper.h"
//
//vector<Client> FilesHelper::clients;
//vector<Employee> FilesHelper::employees;
//vector<Admin> FilesHelper::admins;
//
//int main()
//{
//    // Create objects
//    Client c1(1, "Ahmed", "Ahmed123", 5000);
//    Employee e1(1, "Ali", "Ali123456", 7000);
//    Admin a1(1, "Omar", "Omar12345", 10000);
//
//    // Save them to files
//    FilesHelper::saveClient(c1);
//    FilesHelper::saveEmployee(e1);
//    FilesHelper::saveAdmin(a1);
//
//    cout << "Data Saved Successfully.\n\n";
//
//    // Read data from files
//    FilesHelper::getClients();
//    FilesHelper::getEmployees();
//    FilesHelper::getAdmins();
//
//    cout << "===== Clients =====\n";
//    for (Client c : FilesHelper::clients)
//    {
//        c.display();
//        cout << endl;
//    }
//
//    cout << "===== Employees =====\n";
//    for (Employee e : FilesHelper::employees)
//    {
//        e.display();
//        cout << endl;
//    }
//
//    cout << "===== Admins =====\n";
//    for (Admin a : FilesHelper::admins)
//    {
//        a.display();
//        cout << endl;
//    }
//
//    return 0;
//}

//#include <iostream>
#include "FileManager.h"
//
//using namespace std;
//
////  static vectors
//vector<Client> FilesHelper::clients;
//vector<Employee> FilesHelper::employees;
//vector<Admin> FilesHelper::admins;
//
//int main()
//{
//    FileManager fm;
//
//    // Create Objects
//    Client c1(1, "Ahmed", "Ahmed123", 5000);
//    Employee e1(1, "Ali", "Ali123456", 7000);
//    Admin a1(1, "Omar", "Omar12345", 10000);
//
//    // Save Data
//    fm.addClient(c1);
//    fm.addEmployee(e1);
//    fm.addAdmin(a1);
//
//    cout << "Data Saved Successfully\n\n";
//
//    // Read Data
//    fm.getAllClients();
//    fm.getAllEmployees();
//    fm.getAllAdmins();
//
//    cout << "===== Clients =====\n";
//    for (Client c : FilesHelper::clients)
//    {
//        c.display();
//        cout << endl;
//    }
//
//    cout << "===== Employees =====\n";
//    for (Employee e : FilesHelper::employees)
//    {
//        e.display();
//        cout << endl;
//    }
//
//    cout << "===== Admins =====\n";
//    for (Admin a : FilesHelper::admins)
//    {
//        a.display();
//        cout << endl;
//    }
//
//    return 0;
//}
int main()
{
    Employee emp(1, "Ali", "Ali123456", 7000);

    Client c1(2, "Ahmed", "Ahmed123", 5000);

    emp.addClient(c1);

    cout << "Client Added Successfully.";

    return 0;
}