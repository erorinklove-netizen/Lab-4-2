#pragma once

class IPayable {
public:
    virtual ~IPayable() = default;
    virtual double calculateSalary() const = 0;
};
