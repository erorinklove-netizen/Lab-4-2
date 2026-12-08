#include <iostream>
#include <iomanip>
#include <typeinfo>
#include "Employee.h"
#include "HourlyEmployee.h"
#include "SalariedEmployee.h"

using namespace std;

int main() {
    const int SIZE = 4;
    IPayable* staff[SIZE];

    staff[0] = new HourlyEmployee("Olena Kovalenko", 101, 250.0, 160.0);
    staff[1] = new SalariedEmployee("Andrii Melnyk", 102, 28000.0, 4000.0);
    staff[2] = new HourlyEmployee("Iryna Shevchenko", 103, 300.0, 172.0);
    staff[3] = new SalariedEmployee("Maksym Bondar", 104, 32000.0, 0.0);

    cout << fixed << setprecision(2);
    cout << "=== Lab 4.2: Interfaces & RTTI Check ===\n\n";

    for (int i = 0; i < SIZE; ++i) {
        const type_info& realType = typeid(*staff[i]);

        cout << "Object #" << (i + 1) << ":\n";
        cout << "  Actual type (typeid): " << realType.name() << "\n";

        if (realType == typeid(HourlyEmployee)) {
            cout << "  Category: Hourly Employee\n";
        }
        else if (realType == typeid(SalariedEmployee)) {
            cout << "  Category: Salaried Employee\n";
        }

        if (auto* printable = dynamic_cast<IPrintable*>(staff[i])) {
            cout << "  Details: ";
            printable->printInfo();
            cout << "\n";
        }

        cout << "  Calculated salary: " << staff[i]->calculateSalary() << " UAH\n";

        if (auto* hourly = dynamic_cast<HourlyEmployee*>(staff[i])) {
            if (hourly->getHoursWorked() > 160.0) {
                cout << "  [Note] Overtime hours included: "
                    << (hourly->getHoursWorked() - 160.0) << " hrs.\n";
            }
        }
        else if (auto* salaried = dynamic_cast<SalariedEmployee*>(staff[i])) {
            if (salaried->getBonus() > 0.0) {
                cout << "  [Note] Bonus included: " << salaried->getBonus() << " UAH.\n";
            }
        }

        cout << "--------------------------------------------------\n";
    }

    for (int i = 0; i < SIZE; ++i) {
        delete staff[i];
    }

    return 0;
}