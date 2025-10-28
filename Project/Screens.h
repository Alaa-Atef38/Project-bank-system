#pragma once
#include <Windows.h>
#include "Validation.h"
#include "DataEntry.h"
#include "FileManager.h"
#include "AdminManager.h"
using namespace std;
class Screens
{
	static void bankName() {
		cout << "\t\t@@@@@@@  @@        @@@@@@@  @@   @@       @@@@@@@    @@@@@@@  @@@@     @@   @@   @@\n";
		cout << "\t\t@@   @@  @@        @@        @@ @@        @@    @@   @@   @@  @@ @@    @@   @@  @@\n";
		cout << "\t\t@@@@@@@  @@        @@@@@@      @          @@@@@@@    @@@@@@@  @@  @@   @@   @@ @\n";
		cout << "\t\t@@   @@  @@        @@        @@ @@        @@    @@   @@   @@  @@   @@  @@   @@  @@\n";
		cout << "\t\t@@   @@  @@@@@@@@  @@@@@@@  @@   @@       @@@@@@@    @@   @@  @@    @@@@    @@   @@ \n";
	}
	static void welcome() {
		system("Color 3e");
		cout << "\n\n\n\n\n\n";
		cout << "\t      @@       @@  @@@@@@@  @@      @@@@@@@  @@@@@@@@  @@@@    @@@@  @@@@@@@    \n";
		cout << "\t      @@   @   @@  @@       @@      @@       @@    @@  @@  @  @  @@  @@	     \n";
		cout << "\t      @@  @@@  @@  @@@@@@   @@      @@       @@    @@  @@   @@   @@  @@@@@@	 \n";
		cout << "\t      @@ @@ @@ @@  @@       @@      @@       @@    @@  @@        @@  @@         \n";
		cout << "\t      @@@     @@@  @@@@@@@  @@@@@@  @@@@@@@  @@@@@@@@  @@        @@  @@@@@@@   \n\n\n";
		bankName();
		Sleep(1000);
		system("cls");
		system("Color 0f");
	}
public:
	static void loginOptions() {
		cout << "1- Admin" << endl;
		cout << "2- Employee" << endl;
		cout << "3- Client" << endl;
		cout << "Login As: ";
	}
	static int loginAs() {
		
		loginOptions();
		int num;
		cin >> num;
		if (num == 1 || num == 2 || num == 3) {
			return num;
		}
		else {
			return loginAs();
		}
	}
	static void invalid(int c) {
		cout << "Invalid id or Invalid password";
		loginScreen(c);
	}
	static void logout() {
		system("cls");
		loginScreen(loginAs());
	}

	static void loginScreen(int c) {
		int choice = c, id;
		string password;
		cout << "Enter id:";
		cin >> id;
		cout << "Enter password: ";
		cin >> password;
		switch (choice) {
		case 1:
			if (AdminManager::login(id, password) != nullptr) {
				while (AdminManager::adminOptions(AdminManager::login(id, password)) !=false);
				logout();
			}
			else {
				invalid(1);
			}
			break;
		case 2:
			if (EmployeeManager::login(id, password) != nullptr) {
				while (EmployeeManager::employeeOptions(EmployeeManager::login(id, password)) !=false);
				logout();
			}
			else {
				invalid(2);
			}
			break;
		case 3:
			if (ClientManager::login(id, password) != nullptr) {
				while (ClientManager::client_options(ClientManager::login(id, password)) !=false);
				logout();
			}
			else {
				invalid(3);
			}
			break;
		default:
			loginAs();

		}
	}
	static void runApp() {
		FileManager::getAllData();
		welcome();
		loginScreen(loginAs());
	}

};

