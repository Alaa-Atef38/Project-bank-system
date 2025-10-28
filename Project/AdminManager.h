#pragma once
#include "Admin.h"
#include "ClientManger.h"
#include "EmployeeManager.h"

class AdminManager
{
public:
    static void print_admin_menu() {
        system("cls");
        cout << "1: Display my info.\n";
        cout << "2:update password\n";
        cout << "3:add new client\n";
        cout << "4:search for client\n";
        cout << "5:list all clients\n ";
        cout << "6:edit client info\n";
        cout << "7:Add new employee\n";
        cout << "8:search for employee\n";
        cout << "9:list all employees\n";
        cout << "10:logout\n";
    }
    static void again(Admin* admin) {
        cout << endl;
        system("pause");
        adminOptions(admin);
    }
    static Admin* login(int id, string password) {
        for (Admin::atr = Admin::getAdmins().begin(); Admin::atr != Admin::getAdmins().end(); Admin::atr++){
            if (Admin::atr->getId() == id && Admin::atr->getPassword() == password)
            return &(*Admin::atr);

        }
        return nullptr;
    }

    static bool adminOptions(Admin* admin) {
        print_admin_menu();
        cout << "Enter your choice :";
        int choice, id;
        cin >> choice;
        Employee e;

        switch (choice)
        {
        case 1:system("cls");
            admin->display();
            break;
        case 2:system("cls");
            ClientManager::Update_password(admin);
            FileManager::updateAdmin();
            break;
        case 3:system("cls");
            EmployeeManager::newClient(admin);
        case 4:system("cls");
            EmployeeManager::search_for_client(admin);
            break;
        case 5:system("cls");
            EmployeeManager::listAllClients(admin);
            break;
        case 6:
            system("cls");
            EmployeeManager::editClientInfo(admin);
            break;
        case 7:
            system("cls");
            e.set_name(DataEntry::enterName());
            e.set_password(DataEntry::enterPassword());
            e.set_id(DataEntry::enterId());
            e.set_salary(DataEntry::enterSalary());
            admin->addEmployee(e);
            FileManager::UpdateEmployee();
            cout << "\nEmployee added";
            break;
        case 8:
            system("cls");

            cout << "enter employee id :";
            cin >> id;
            if (admin->searchEmployee(id) == nullptr) {
                cout << "Employee not found!";
            }
            else {
                admin->searchEmployee(id)->display();
            }
            break;

        case 9:system("cls");
            cout << "All employees\n";
            cout << "=================================\n";
            admin->listEmployee();
            break;
        case 10:
            return false;
            break;
        default:
            system("cls");
            adminOptions(admin);
            break;
        }
        again(admin);
        return true;


    }

};

