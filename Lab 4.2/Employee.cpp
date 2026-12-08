#include "Employee.h"
#include <iostream>

using namespace std;

Employee::Employee(const string& name, int id) : name(name), id(id) {}

void Employee::printInfo() const {
    cout << "ID: " << id << " | Name: " << name;
}

string Employee::getName() const {
    return name;
}

int Employee::getId() const {
    return id;
}