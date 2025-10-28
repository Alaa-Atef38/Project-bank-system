#pragma once
#include "DataSourceInterface.h"
#include "FilesHelper.h"

class FileManager : public DataSourceInterface {
private:
    static void addClient( const Client& c) {
        FilesHelper::saveClient(c);
    }

    static void addEmployee( Employee& e) {
        FilesHelper::saveEmployee("Employee.txt.txt", "EmployeeLastId.txt", e);
    }

    static void addAdmin(Admin& a) {
        FilesHelper::saveEmployee("Admin.txt.txt", "AdminLastId.txt.txt", a);
    }

   static void getAllClients() {
        FilesHelper::Client_to_vector();
    }
   static void getAllEmployees() {
        FilesHelper::Employee_to_vector();
    }
    static void getAllAdmins() {
        FilesHelper::Admin_to_vector();
    }
public:
   static void getAllData() {
        getAllClients();
        getAllEmployees();
        getAllAdmins();
    }

    static void removeAllClients() {
        FilesHelper::clearFile("Clients.txt.txt","ClientLastId.txt.txt");
    }
     static void removeAllEmployees()  {
        FilesHelper::clearFile("Employee.txt.txt", "EmployeeLastId.txt");
    }
    static void removeAllAdmins()  {
        FilesHelper::clearFile("Admin.txt.txt","AdminLastId.txt.txt");
    }
   
   static void updateClient() {

        removeAllClients();

        for (Client::itr = Client::getAllClients().begin(); Client::itr != Client::getAllClients().end(); Client::itr++) {
            addClient (*Client::itr);
        }
    }

   static void UpdateEmployee() {
        removeAllEmployees();
        for (Employee::eit = Employee::getEmployees().begin(); Employee::eit != Employee::getEmployees().end(); Employee::eit++) {
            addEmployee(*Employee::eit);
        }

    }

   static void updateAdmin() {
        removeAllAdmins();
        for (Admin::atr = Admin::getAdmins().begin(); Admin::atr != Admin::getAdmins().end(); Admin::atr++) {
            addAdmin(*Admin::atr);
        }

    }

};