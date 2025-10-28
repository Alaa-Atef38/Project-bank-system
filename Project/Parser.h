#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <iterator>
#include "Client.h"
#include "Admin.h"

class Parser
{
private:
	static vector <string> split(string line) {
		stringstream ss(line);
		string part;

		vector <string> parts;
		while (getline(ss, part, '#')) {
			parts.push_back(part);

		}
		return parts;

	}
public:

	static Client parseToClient(string line) {
		vector <string> parts = split(line);
		Client c;
		c.set_name(parts[0]);
		c.set_password(parts[1]);
		c.set_id(stoi(parts[2]));
		c.set_balance(stod(parts[3]));

		return c;
	}
	static Employee parseToEmployee(string line) {
		vector <string> parts = split(line);
		Employee e;
		e.set_name(parts[0]);
		e.set_password(parts[1]);
		e.set_id(stoi(parts[2]));
		e.set_salary(stod(parts[3]));

		return e;
	}

	static Admin parseToAdmin(string line) {
		vector <string> parts = split(line);
		Admin a;
		a.set_name(parts[0]);
		a.set_password(parts[1]);
		a.set_id(stoi(parts[2]));
		a.set_salary(stod(parts[3]));

		return a;
	}
};

