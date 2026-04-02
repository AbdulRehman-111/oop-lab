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

class Teacher : virtual public Person {
protected:
    string subject;

public:
    Teacher(string n, int a, string sub) : Person(n, a), subject(sub) {}
};

class Student : virtual public Person {
protected:
    float cgpa;

public:
    Student(string n, int a, float c) : Person(n, a), cgpa(c) {}
};

class TeachingAssistant : public Teacher, public Student {
private:
    string labAssigned;

public:
    TeachingAssistant(string n, int a, string sub, float c, string lab)
        : Person(n, a), Teacher(n, a, sub), Student(n, a, c), labAssigned(lab) {}

    void displayTA() {
        displayPerson();
        cout << "Subject: " << subject << endl;
        cout << "CGPA: " << cgpa << endl;
        cout << "Lab Assigned: " << labAssigned << endl;
    }
};

int main() {
    TeachingAssistant ta("Zaid Khan", 23, "OOP", 3.8, "Lab 06");
    
    cout << "--- Teaching Assistant Details ---" << endl;
    ta.displayTA();

    return 0;
}