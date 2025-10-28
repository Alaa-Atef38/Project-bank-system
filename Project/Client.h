#pragma once
#include "Person.h"


class Client : public Person
{
private:
	static vector<Client> allClients;
	double balance;
	
public:
	static vector<Client> ::iterator itr;


	static void setAllClients(const Client& c) {
		allClients.push_back(c);
	}
	static vector<Client>& getAllClients() {
		return allClients;
	}
	
	//Default constructor
	Client() : Person(), balance(0.0)
	{}
	//Parametrized constructor
	Client(string name,string password,int id,double balance)
		:Person(name,password,id)
	{
		set_balance(balance);
	}
	//Setters
	void set_balance(double balance) {
		if (Validation::validate_balance(balance)) {
			this->balance = balance;
		}
		else {
			cout << "Invalid Balance!\n";
		}
	}
	//Getters
	double getBalance() {
		return balance;
	}
	//Methods
	void deposit(double amount) {
		if (amount > 0) {
			this->balance += amount;
		}
	}
	void withdraw(double amount) {
		if (amount <= balance && amount > 0) {
			this->balance -= amount;
		}
	}
	void transferTo(double amount, Client& recipient) {
		withdraw(amount);
		recipient.deposit(amount);
	}
	void checkBalance() {
		cout << "Balance: " << balance;
	}
	void display() {
		cout << "Client Info\n===========" << endl;
		Person::display();
		cout << "Balance: " << balance << endl;
	}
};