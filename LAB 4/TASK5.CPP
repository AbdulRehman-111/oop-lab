#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    static int studentIDCounter;
    int studentID;
    string name;
    int marks[5];

public:
    Student() {
        studentID = ++studentIDCounter;
    }

    void inputData() {
        cout << "Enter Name for Student ID " << studentID << ": ";
        cin >> name;
        cout << "Enter marks for 5 subjects: ";
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }
    }

    float calculateAverage() const {
        float sum = 0;
        for (int i = 0; i < 5; i++) {
            sum += marks[i];
        }
        return sum / 5.0;
    }

    void displayInfo() const {
        cout << "ID: " << studentID << " | Name: " << name 
             << " | Average: " << calculateAverage() << endl;
    }

    string getName() const { return name; }
};

int Student::studentIDCounter = 0;

int main() {
    int n = 3;
    Student s[3];

    for (int i = 0; i < n; i++) {
        s[i].inputData();
    }

    cout << "\n--- All Students Records ---" << endl;
    float maxAvg = -1;
    int winnerIndex = 0;

    for (int i = 0; i < n; i++) {
        s[i].displayInfo();
        float currentAvg = s[i].calculateAverage();
        if (currentAvg > maxAvg) {
            maxAvg = currentAvg;
            winnerIndex = i;
        }
    }

    cout << "\n--- Student with Highest Average ---" << endl;
    s[winnerIndex].displayInfo();

    return 0;
}