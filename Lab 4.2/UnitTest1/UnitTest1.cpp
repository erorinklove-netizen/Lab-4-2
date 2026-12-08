#include "pch.h"
#include "CppUnitTest.h"
#include <typeinfo>

#include "D:\education\ООП\Lab 4.2\IPayable.h"
#include "D:\education\ООП\Lab 4.2\IPrintable.h"
#include "D:\education\ООП\Lab 4.2\Employee.h"
#include "D:\education\ООП\Lab 4.2\HourlyEmployee.h"
#include "D:\education\ООП\Lab 4.2\SalariedEmployee.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab42UnitTests
{
    TEST_CLASS(Lab42InterfacesAndRttiTests)
    {
    public:
        TEST_METHOD(HourlyEmployeeSalaryCalculation)
        {
            HourlyEmployee regularEmp("Olena Kovalenko", 101, 250.0, 160.0);
            HourlyEmployee overtimeEmp("Iryna Shevchenko", 103, 300.0, 172.0);

            Assert::AreEqual(101, regularEmp.getId());
            Assert::AreEqual(std::string("Olena Kovalenko"), regularEmp.getName());
            Assert::AreEqual(160.0, regularEmp.getHoursWorked(), 0.001);
            Assert::AreEqual(40000.0, regularEmp.calculateSalary(), 0.001);

            // 160 * 300 + 12 * 300 * 1.5 = 48000 + 5400 = 53400
            Assert::AreEqual(172.0, overtimeEmp.getHoursWorked(), 0.001);
            Assert::AreEqual(53400.0, overtimeEmp.calculateSalary(), 0.001);
        }

        TEST_METHOD(SalariedEmployeeSalaryCalculation)
        {
            SalariedEmployee withBonus("Andrii Melnyk", 102, 28000.0, 4000.0);
            SalariedEmployee withoutBonus("Maksym Bondar", 104, 32000.0, 0.0);

            Assert::AreEqual(4000.0, withBonus.getBonus(), 0.001);
            Assert::AreEqual(32000.0, withBonus.calculateSalary(), 0.001);

            Assert::AreEqual(0.0, withoutBonus.getBonus(), 0.001);
            Assert::AreEqual(32000.0, withoutBonus.calculateSalary(), 0.001);
        }

        TEST_METHOD(InterfacePolymorphismAndRttiCheck)
        {
            IPayable* staff[2];
            staff[0] = new HourlyEmployee("Test Hourly", 201, 200.0, 100.0);
            staff[1] = new SalariedEmployee("Test Salaried", 202, 25000.0, 2000.0);

            // Перевірка справжнього типу об'єктів через typeid
            Assert::IsTrue(typeid(*staff[0]) == typeid(HourlyEmployee));
            Assert::IsTrue(typeid(*staff[1]) == typeid(SalariedEmployee));

            // Перевірка підтримки інтерфейсу IPrintable через dynamic_cast
            Assert::IsNotNull(dynamic_cast<IPrintable*>(staff[0]));
            Assert::IsNotNull(dynamic_cast<IPrintable*>(staff[1]));

            // Перевірка приведення до конкретних похідних класів
            Assert::IsNotNull(dynamic_cast<HourlyEmployee*>(staff[0]));
            Assert::IsNull(dynamic_cast<SalariedEmployee*>(staff[0]));

            Assert::IsNotNull(dynamic_cast<SalariedEmployee*>(staff[1]));
            Assert::IsNull(dynamic_cast<HourlyEmployee*>(staff[1]));

            // Поліморфний виклик через інтерфейс IPayable
            Assert::AreEqual(20000.0, staff[0]->calculateSalary(), 0.001);
            Assert::AreEqual(27000.0, staff[1]->calculateSalary(), 0.001);

            delete staff[0];
            delete staff[1];
        }
    };
}