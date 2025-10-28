#pragma once
#include <string>
#include <iostream>
#include <fstream>
#include "Parser.h"
#include "Employee.h"
#include "Client.h"
using namespace std;
class FilesHelper
{
public:

    static void saveLast(string filename, int id) {
        fstream file(filename, ios::out);
        file << id;
        file.close();

    }

    static int  getLast(string filename) {
        fstream file(filename, ios::in);
        int id;
        file >> id;
        file.close();
        return id;
    }


    static void saveClient(Client c) {
        int id = getLast("ClientLastId.txt.txt");
        ofstream file;
        file.open("Clients.txt.txt", ios::app);
        file << c.getName() << '#' << c.getPassword() << '#'
             <<id + 1 << '#' << c.getBalance() << endl;
        file.close();
        saveLast("ClientLastId.txt.txt", id + 1);

    }


    static void saveEmployee(string fileName, string lastIdFile, Employee& e) {
        int id = getLast("EmployeeLastId.txt");
        fstream file(fileName, std::ios::app);

        if (file) file << e.getName() << '#' << e.getPassword() << '#'
            << id+1 << '#' << e.getSalary() << endl;
        file.close();
        saveLast(lastIdFile, id + 1);
    }

    static void Client_to_vector() {
        string line;
        ifstream file;
        file.open("Clients.txt.txt");

        while (getline(file, line)) {
            Client::setAllClients(Parser::parseToClient(line));

        }
        file.close();
    }

    static void Employee_to_vector() {
        string line;
        ifstream file;
        file.open("Employee.txt.txt");

        while (getline(file, line)) {
            Employee::setAllEmployees(Parser::parseToEmployee(line));

        }
        file.close();
    }

    static void Admin_to_vector() {
        
        string line;
        ifstream file;
        file.open("Admin.txt.txt");

        while (getline(file, line)) {

            Admin::setAllAdmins(Parser::parseToAdmin(line));
        }
        file.close();
    }

    static void clearFile(string fileName, string lastIdFile) {

        fstream file1, file2;

        file1.open(fileName, ios::out);
        file1.close();
        file2.open(lastIdFile);
        file2 << 0;
        file2.close();
    }
};