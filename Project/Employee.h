#pragma once
#include "Client.h"
#include "Person.h"

class Employee : public Person
{
protected:
	static vector<Employee> allEmployees;
	double salary;
public:
	static vector<Employee> ::iterator eit;

	static void setAllEmployees(const Employee& e) {
		allEmployees.push_back(e);
	}
	static vector<Employee>& getEmployees() {
		return allEmployees;
	}
	Employee() :Person(), salary(0.0)
	{
	}

	Employee( string name, string password,int id, double salary)
		:Person(name, password, id) {
		set_salary(salary);
	}
	void set_salary(double salary) {
		if (Validation::validate_salary(salary))
			this->salary = salary;
		else cout << "Invalid salary\n";
	}
	double getSalary() {
		return salary;
	}
	void display() {
		Person::display();
		cout << "Salary: " << salary << endl;
	}

	void add_Client(Client& client) {
		Client::setAllClients(client);
	}

	Client* searchClient(int id) {
		for (Client::itr = Client::getAllClients().begin();Client::itr != Client::getAllClients().end();Client::itr++) {
			if (Client::itr->getId() == id)
				return &(*Client::itr);

		}
		return nullptr;
	}
	
	void listClient() {
		for (Client::itr = Client::getAllClients().begin();Client::itr != Client::getAllClients().end();Client::itr++) {
			
			Client::itr->display();
		}
	}

	void editClient(string name, string password, int id,double balance) {
		
		searchClient(id)->set_name(name);
		searchClient(id)->set_password(password);
		searchClient(id)->set_balance(balance);
		
	}
	void checkSalary() const {
		cout << "\n Your Salary is: " << salary << endl;
	}

};

