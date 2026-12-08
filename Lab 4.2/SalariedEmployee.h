#pragma once

#include "Employee.h"
#include <string>

class SalariedEmployee : public Employee {
private:
    double monthlySalary;
    double bonus;

public:
    SalariedEmployee(const std::string& name, int id, double monthlySalary, double bonus = 0.0);

    double calculateSalary() const override;
    void printInfo() const override;

    double getBonus() const;
};