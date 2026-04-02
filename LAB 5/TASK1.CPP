#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    int empID;
    string name;
    double salary;

public:
    void setEmployeeData(int id, string n, double s) {
        empID = id;
        name = n;
        salary = s;
    }

    void displayEmployeeData() {
        cout << "Employee ID: " << empID << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: $" << salary << endl;
    }
};

class Manager : public Employee {
private:
    string department;
    double bonus;

public:
    void setManagerData(int id, string n, double s, string dept, double b) {
        setEmployeeData(id, n, s);
        department = dept;
        bonus = b;
    }

    void displayManagerData() {
        displayEmployeeData();
        cout << "Department: " << department << endl;
        cout << "Bonus: $" << bonus << endl;
    }
};

int main() {
    Manager m;
    m.setManagerData(101, "Alice Smith", 75000, "Operations", 5000);
    
    cout << "--- Manager Information ---" << endl;
    m.displayManagerData();

    return 0;
}