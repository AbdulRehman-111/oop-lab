#include <iostream>
#include <string>

using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class StudentPublic : public Person {
public:
    void show() {
        cout << "Public Inheritance - Accessing protected members: " << name << ", " << age << endl;
    }
};

class StudentProtected : protected Person {
public:
    void set(string n, int a) {
        setPerson(n, a);
    }
    void show() {
        cout << "Protected Inheritance - Accessing protected members: " << name << ", " << age << endl;
    }
};

class StudentPrivate : private Person {
public:
    void set(string n, int a) {
        setPerson(n, a);
    }
    void show() {
        cout << "Private Inheritance - Accessing protected members: " << name << ", " << age << endl;
    }
};

int main() {
    StudentPublic s1;
    s1.setPerson("John", 20);
    s1.show();
    s1.displayPerson();

    StudentProtected s2;
    s2.set("Jane", 22);
    s2.show();

    StudentPrivate s3;
    s3.set("Bob", 19);
    s3.show();

    return 0;
}