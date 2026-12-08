#include "SalariedEmployee.h"
#include <iostream>

using namespace std;

SalariedEmployee::SalariedEmployee(const string& name, int id, double monthlySalary, double bonus)
    : Employee(name, id), monthlySalary(monthlySalary), bonus(bonus) {
}

double SalariedEmployee::calculateSalary() const {
    return monthlySalary + bonus;
}

void SalariedEmployee::printInfo() const {
    Employee::printInfo();
    cout << " | Salary: " << monthlySalary
        << " | Bonus: " << bonus;
}

double SalariedEmployee::getBonus() const {
    return bonus;
}