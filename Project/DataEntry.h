#pragma once
#include "Validation.h"

class DataEntry
{
public:
	static string enterName() {
		string name;
		cout << " Please enter your name : \n";
		cin.ignore();
		getline(cin , name);
		//cin >> name;
		while (!Validation::validate_name(name)) {
			cout <<"Invalid Name!\n"
				<< " Name must be 5 to 20 alphabetic characters.\n\n "
				<< " Please try again.\n";
			cin.ignore();

			getline(cin, name);
			//cin >> name;
		}
		return name;
	}
	static string enterPassword() {
		string password;

		cout << "Please enter your password : \n";
		//getline(cin, password);
		cin >> password;

		while (!Validation::validate_password(password)) {

			cout << "Invalid password.\n"
				<< " Password must be 8 to 20 characters.\n\n "
				<< " Please try again\n";
			//getline(cin, password);
			cin >> password;

		}
		return password;
	}

	static double enterBalance() {
		double balance;

		cout << " Enter Balance .\n";
		cin >> balance;
		while (!Validation::validate_balance(balance)) {
			cout << "Invalid Balance!\n"
				<< " Balance must be greater than 1500.\n\n "
				<< " Please try again\n";
			cin >> balance;
		}
		return balance;

	}
	static double enterSalary() {
		double salary;

		cout << " Enter Salary.\n";
		cin >> salary;
		while (!Validation::validate_salary(salary)) {
			cout << "Invalid Salary!\n"
				<< " Salary must be greater than 5000.\n\n "
				<< " Please try again\n";
			cin >> salary;
		}
		return salary;
	}
	static int enterId() {
		int id;
		cout << "Enter Id: ";
		cin >> id;
		return id;
	}
};

