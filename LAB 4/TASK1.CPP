#include <iostream>
using namespace std;

class University {
private:
    string universityName;
    static int totalStudents;

public:
    University(string name) : universityName(name) {
        totalStudents++;
    }

    static int getTotalStudents() {
        return totalStudents;
    }

    void displayInfo() {
        cout << "University Name: " << universityName << endl;
        cout << "Total Students : " << totalStudents << endl;
    }
};

int University::totalStudents = 0;

int main() {
    University u1("FAST-NUCES");
    u1.displayInfo();

    University u2("NED University");
    u2.displayInfo();

    University u3("Karachi University");
    u3.displayInfo();

    cout << "\nFinal Count using Static Function: " << University::getTotalStudents() << endl;

    return 0;
}