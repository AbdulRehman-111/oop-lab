#include <iostream>
#include <string>

using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
protected:
    int studentID;
    string program;

public:
    Student(string n, int a, int id, string prog) 
        : Person(n, a), studentID(id), program(prog) {}

    void displayStudent() {
        displayPerson();
        cout << "Student ID: " << studentID << endl;
        cout << "Program: " << program << endl;
    }
};

class GraduateStudent : public Student {
private:
    string researchTopic;
    string supervisorName;

public:
    GraduateStudent(string n, int a, int id, string prog, string topic, string supervisor)
        : Student(n, a, id, prog), researchTopic(topic), supervisorName(supervisor) {}

    void displayGraduateStudent() {
        displayStudent();
        cout << "Research Topic: " << researchTopic << endl;
        cout << "Supervisor: " << supervisorName << endl;
    }
};

int main() {
    GraduateStudent grad("Hamza Ahmed", 24, 5521, "Computer Science", "AI in Healthcare", "Dr. Sarah");

    cout << "--- Complete Graduate Student Profile ---" << endl;
    grad.displayGraduateStudent();

    return 0;
}