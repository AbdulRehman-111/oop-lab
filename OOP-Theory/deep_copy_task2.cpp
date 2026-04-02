#include <iostream>
#include <string>
using namespace std;

class Student {
    int id;
    string name;
    int noOfSubjects;
    int *scores;

public:
    // 1. Parameterized Constructor
    Student(int I, string n, int a[], int count) {
        id = I;
        name = n;
        noOfSubjects = count;
        scores = new int[noOfSubjects]; // Memory for array
        for (int i = 0; i < noOfSubjects; i++) {
            scores[i] = a[i];
        }
    }

    // 2. Deep Copy Constructor (Verification Record)
    Student(const Student &obj) {
        id = obj.id;
        name = obj.name;
        noOfSubjects = obj.noOfSubjects;
        
        // Sahi Syntax: Square brackets for array allocation
        scores = new int[noOfSubjects]; 
        
        for (int i = 0; i < noOfSubjects; i++) {
            scores[i] = obj.scores[i]; // Value copy (Deep)
        }
    }

    // 3. Destructor (Memory saaf karne ke liye)
    ~Student() {
        delete[] scores; 
    }

    // 4. Verification ke liye display function
    void display() {
        cout << "ID: " << id << " | Name: " << name << " | Scores: ";
        for (int i = 0; i < noOfSubjects; i++) {
            cout << scores[i] << " ";
        }
        cout << endl;
    }

    // Extra: Marks change karne ke liye function (Verification proof ke liye)
    void updateScore(int index, int newValue) {
        if(index >= 0 && index < noOfSubjects) {
            scores[index] = newValue;
        }
    }
};

int main() {
    // Original data
    int marks[] = {85, 92, 78, 90};
    
    // Original student
    Student s1(101, "Ali", marks, 4);
    
    // Creating a copy for verification
    Student s2 = s1; 

    cout << "--- Before Update ---" << endl;
    cout << "Original Student (s1): "; s1.display();
    cout << "Copy Student (s2):     "; s2.display();

    // Proof of Deep Copy: s1 ke marks change karo, s2 par asar nahi hona chahiye
    s1.updateScore(0, 100); 

    cout << "\n--- After Updating s1 marks to 100 ---" << endl;
    cout << "Original Student (s1): "; s1.display();
    cout << "Copy Student (s2):     "; s2.display(); 

    return 0;
}