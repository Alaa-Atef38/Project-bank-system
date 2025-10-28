#pragma once
#include "Employee.h"
#include "FilesHelper.h"
#include "ClientManger.h"
#include "DataEntry.h"
class EmployeeManager
{
public:

	static void printEmployeeMenu() {
		system("cls");
		cout << "1- Display My Info\n"
			 << "2- update password\n"
			 << "3- add new client\n"
			 << "4- Edit Client Info\n"
			 << "5- List All Clients\n"
			 << "6- Search For Client\n"
			 << "7- Logout \n";
	}

	static void again(Employee* employee) {
		cout << endl;
		system("pause");
		employeeOptions(employee);
	}
	static void newClient(Employee* employee) {

		Client c;
		c.set_name(DataEntry::enterName());
		c.set_password(DataEntry::enterPassword());
		c.set_id(DataEntry::enterId());
		c.set_balance(DataEntry::enterBalance());
		employee->add_Client(c);
		FileManager::updateClient();
		cout << "Client added ";

	}

	static void listAllClients(Employee* employee) {
		system("cls");
		cout << "All clients\n";
		cout << "=================================\n";
		employee->listClient();

	}
	static void search_for_client(Employee* employee) {
		int id;
		system("cls");
		cout << "Enter client id";
		cin >> id;


		if (employee->searchClient(id) == nullptr) {
			cout << "not found";
		}
		else {
			employee->searchClient(id)->display();
		}

	}
	static void editClientInfo(Employee* employee) {

		int id;
		cout << "Enter id";
		cin >> id;
		if (employee->searchClient(id) == nullptr) {
			cout << "not found";
		}
		else {
			string name = DataEntry::enterName();
			string password = DataEntry::enterPassword();
			double balance = DataEntry::enterBalance();

			employee->editClient(name, password, id, balance);
			FileManager::updateClient();
			cout << "Info updated\n";
		}


	}
	static  Employee* login(int id, string password) {
		//cin >> id;
		//DataEntry::enterId();
		//DataEntry::enterPassword();

		for (Employee::eit = Employee::getEmployees().begin(); Employee::eit != Employee::getEmployees().end(); Employee::eit++) {
			if (Employee::eit->getId() == id && Employee::eit->getPassword() == password)
				return &(*Employee::eit);

		}
		return nullptr;

	}
	static bool employeeOptions(Employee* employee) {
		printEmployeeMenu();
		int choice;
		cout << "Enter your choice :";
		cin >> choice;

		switch (choice) {
		case 1:
			system("cls");
			employee->display();
			break;
		case 2:
			ClientManager::Update_password(employee);
			FileManager::UpdateEmployee();
			break;
		case 3:
			newClient(employee);
			break;
		case 4:
			editClientInfo(employee);

			break;
		case 5:
			listAllClients(employee);
			break;
		case 6:
			search_for_client(employee);
			break;
		case 7:
			return false;
			break;

		default:
			system("cls");
			employeeOptions(employee);
			return true;
		}
		again(employee);
		return true;

	}
};

