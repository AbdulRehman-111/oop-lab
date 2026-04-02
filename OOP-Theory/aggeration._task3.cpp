#include <iostream>
using namespace std;

class Employees
{
    string name;
    string designation;

public:
    Employees(string n, string des) : name(n), designation(des) {}

    void displayEmployees()
    {
        cout << "Employee Name: " << name << endl
             << "Designation: " << designation << endl;
    }
};

class Project
{
    string deadLine;
    string title;
    Employees *emp[5];
    static int emplyeeCount;

public:
    Project(string dead, string title) : deadLine(dead), title(title)
    {
        for (int i = 0; i < 5; i++)
        {
            emp[i] = nullptr;
        }
    }
    void addEmployees(Employees *e)
    {
        if (emplyeeCount < 5)
        {
            emp[emplyeeCount] = e;
            emplyeeCount++;
        }
        else
        {
            cout << "project is full" << endl;
        }
    }
    void displayProjectInfo()
    {
        cout<<"Total Number of Employess Are : "<<getEmployeeCount()<<endl;
        for (int i = 0; i < emplyeeCount; i++)
        {
            cout << "Emplayee " << i << ":" << endl;
            emp[i]->displayEmployees();
        }
        cout << "Project Title: " << title << endl
             << "Porject Deadline: "<<deadLine<< endl;
    }

    static int getEmployeeCount()
    {
        return emplyeeCount;
    }
};
int Project::emplyeeCount = 0;

int main()
{
    Employees e1("Abdul Rehman","Develpor");
    Employees e2("Qasim Shahzad","Designer");

    Project p1("31-3-26","AI  System");

    p1.addEmployees(&e1);
    p1.addEmployees(&e2);

    p1.displayProjectInfo();


    return 0;
}