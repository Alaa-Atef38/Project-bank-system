#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <iterator> 

using namespace std;

class Validation
{
public:
	static bool validate_name(string name) {

		if (!(name.size() >= 5 && name.size() <= 20)) {
			return false;
		}
		else {
			for (int i = 0; i < name.size(); i++) {
				if (!(isalpha(name[i]) || isspace(name[i]))) {

					return false;
				}
			}
			return true;
		}
		}

	static bool validate_password(string password) {

		if (password.size() >= 8 && password.size() <= 20) {
			return true;
		}
		for (int i = 0; i < password.size(); i++)
		{
			if (isspace(password[i])) {
				return false;
			}

		return false;
		
		}
		return true;

	}

	static bool validate_balance(double balance) {
		if (balance < 1500) {
			return false;
		}
		else {
			return true;
		}
	}

	static bool validate_salary(double salary) {

		if (salary < 5000) {
			return false;
		}
		else {
			return true;
		}
	}

};

