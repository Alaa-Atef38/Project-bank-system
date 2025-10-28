#pragma once

#include "Validation.h"

class Person
{
protected:
    //Attributes
    string name, password;
    int id;
 
public:
    Person():id(0)
    {}

  Person ( string name, string password,int id):id(id) 
  {
    set_name(name);
    set_password(password);
  }
  void set_name(string name) {
      if (Validation::validate_name(name)) {
          this->name = name;
      }
      
  }
  void set_password(string password) {
      if (Validation::validate_password(password)) {
          this->password = password;
      }
    
  }
  void set_id(int id) {
    this->id = id;
  }
  int getId() {
    return id;
  }
  string getName() {
    return name;
  }
  string getPassword() {
    return password;
  }
  void display() {
      cout << "Name: " << name << endl
          << "password: " << password << endl
          << "Id: " << id << endl;
  }

};

