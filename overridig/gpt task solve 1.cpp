#include <iostream>
using namespace std;

// ?? Abstract Base Class
class Employee {
protected:
    string name;
    int id;

public:
    Employee(string name, int id) {
        this->name = name;
        this->id = id;
    }

    // Pure virtual function (Abstract function)
    virtual double calculateSalary() = 0;

    // Virtual function to display info
    virtual void display() {
        cout << "Employee Name: " << name << endl;
        cout << "Employee ID  : " << id << endl;
    }
};

// ?? Derived Class 1: Full Time Employee
class FullTimeEmployee : public Employee {
    double monthlySalary;

public:
    FullTimeEmployee(string name, int id, double monthlySalary)
        : Employee(name, id) {
        this->monthlySalary = monthlySalary;
    }

    double calculateSalary() override {
        return monthlySalary;
    }

    void display() override {
        Employee::display();
        cout << "Employee Type: Full-Time" << endl;
        cout << "Salary       : $" << calculateSalary() << endl;
    }
};

// ?? Derived Class 2: Part Time Employee
class PartTimeEmployee : public Employee {
    int hoursWorked;
    double hourlyRate;

public:
    PartTimeEmployee(string name, int id, int hoursWorked, double hourlyRate)
        : Employee(name, id) {
        this->hoursWorked = hoursWorked;
        this->hourlyRate = hourlyRate;
    }

    double calculateSalary() override {
        return hoursWorked * hourlyRate;
    }

    void display() override {
        Employee::display();
        cout << "Employee Type: Part-Time" << endl;
        cout << "Salary       : $" << calculateSalary() << endl;
    }
};

// ?? Main Function
int main() {
    // Array of base class pointers
    Employee* employees[2];

    // Create different employee objects
    employees[0] = new FullTimeEmployee("Asrar", 101, 50000);
    employees[1] = new PartTimeEmployee("Khan", 102, 80, 300);

    cout << "----- Employee Payment System -----" << endl << endl;

    // Display salaries using polymorphism
    for (int i = 0; i < 2; i++) {
        employees[i]->display();
        cout << "-----------------------------------" << endl;
    }

    // Free memory
    for (int i = 0; i < 2; i++) {
        delete employees[i];
    }

    return 0;
}

