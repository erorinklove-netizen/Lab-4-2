#pragma once

#include "Employee.h"
#include <string>

class HourlyEmployee : public Employee {
private:
    double hourlyRate;
    double hoursWorked;

public:
    HourlyEmployee(const std::string& name, int id, double hourlyRate, double hoursWorked);

    double calculateSalary() const override;
    void printInfo() const override;

    double getHoursWorked() const;
};
