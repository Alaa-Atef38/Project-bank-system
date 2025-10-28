#pragma once
#include <vector>
#include <iterator>

#include "Employee.h"

class Admin : public Employee
{
	static vector<Admin> allAdmins;
public:
	static vector<Admin> ::iterator atr;


	static void setAllAdmins(const Admin& a) {
		allAdmins.push_back(a);
	}
	static vector<Admin>& getAdmins() {
		return allAdmins;
	}
	Admin ():Employee()
	{ } 

	Admin(string name, string password,int id, double salary):Employee(name,password,id,salary)
	{	}

	//Methods
	void addEmployee(Employee& employee) {
		allEmployees.push_back(employee);
	}

	Employee* searchEmployee(int id) {
		for (eit = allEmployees.begin();eit != allEmployees.end();eit++) {
			if (eit->getId() == id)
				return &(*eit);

		}
		return nullptr;
	}

	void listEmployee() {
		for (eit = allEmployees.begin();eit != allEmployees.end();eit++) {

			eit->display();
		}
	}

	void editEmployee(int id, string name, string password, double salary) {
		searchEmployee(id)->set_name(name);
		searchEmployee(id)->set_password(password);
		searchEmployee(id)->set_salary(salary);

		

	}
};



