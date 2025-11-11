#include <iostream>
using namespace std;


class Employee {
public:
    virtual void calculateSalary() {   
        cout << "Calculating salary for generic employee." << endl;
    }
};


class SalariedEmployee : public Employee {
    float monthlySalary;
public:
    SalariedEmployee(float salary) {
        monthlySalary = salary;
    }
    void calculateSalary() {
        cout << "Salaried Employee Salary: " << monthlySalary << endl;
    }
};


class HourlyEmployee : public Employee {
    float hours, rate;
public:
    HourlyEmployee(float h, float r) {
        hours = h;
        rate = r;
    }
    void calculateSalary() {
        float total = hours * rate;
        cout << "Hourly Employee Salary: " << total << endl;
    }
};


class CommissionedEmployee : public Employee {
    float sales, commissionRate;
public:
    CommissionedEmployee(float s, float c) {
        sales = s;
        commissionRate = c;
    }
    void calculateSalary() {
        float total = sales * commissionRate;
        cout << "Commissioned Employee Salary: " << total << endl;
    }
};

int main() {
    Employee *emp;  

    SalariedEmployee s1(30000);
    HourlyEmployee h1(120, 150);
    CommissionedEmployee c1(50000, 0.10);

    emp = &s1;
    emp->calculateSalary();

    emp = &h1;
    emp->calculateSalary();

    emp = &c1;
    emp->calculateSalary();

    return 0;
}
