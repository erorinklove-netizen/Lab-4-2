#include "HourlyEmployee.h"
#include <iostream>

using namespace std;

HourlyEmployee::HourlyEmployee(const string& name, int id, double hourlyRate, double hoursWorked)
    : Employee(name, id), hourlyRate(hourlyRate), hoursWorked(hoursWorked) {
}

double HourlyEmployee::calculateSalary() const {
    if (hoursWorked > 160.0) {
        double regular = 160.0 * hourlyRate;
        double overtime = (hoursWorked - 160.0) * hourlyRate * 1.5;
        return regular + overtime;
    }
    return hourlyRate * hoursWorked;
}

void HourlyEmployee::printInfo() const {
    Employee::printInfo();
    cout << " | Rate: " << hourlyRate
        << " | Hours: " << hoursWorked;
}

double HourlyEmployee::getHoursWorked() const {
    return hoursWorked;
}