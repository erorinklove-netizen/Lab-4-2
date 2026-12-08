#pragma once

#include <string>
#include "IPayable.h"
#include "IPrintable.h"

class Employee : public IPayable, public IPrintable {
protected:
    std::string name;
    int id;

public:
    Employee(const std::string& name, int id);
    ~Employee() override = default;

    double calculateSalary() const override = 0;
    void printInfo() const override;

    std::string getName() const;
    int getId() const;
};
