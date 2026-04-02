#include <iostream>
#include <string> 
using namespace std;

class Doctors {
    string name;
    string specialization;
    string experience;

public:
    Doctors(string name, string spec, string exp) : name(name), specialization(spec), experience(exp) {}

    void displayInfo() {
        cout << "Name: " << name << " | Specialization: " << specialization << " | Experience: " << experience << endl;
    }
};

class Hospital {
    string HospitalName;
    Doctors **doctors;
    int capacity;
    int currentCount;
    static int doctorsCount;

public:
    Hospital(string hos, int cap) : HospitalName(hos), capacity(cap), currentCount(0) {
        doctors = new Doctors*[capacity]; //dma
        for (int i = 0; i < capacity; i++) {
            doctors[i] = nullptr;
        }
    }

    void assignDoctors(Doctors *s) {
        if (currentCount < capacity) {
            doctors[currentCount] = s;
            currentCount++;
            doctorsCount++; // Global static count update
        } else {
            cout << "Hospital full!" << endl;
        }
    }

    void displayAll() {
        cout << "\nHospital Name: " << HospitalName << endl;
        cout << "---------------------------" << endl;
        for (int i = 0; i < currentCount; i++) {
            doctors[i]->displayInfo();
        }
    }
    int static getDoctorCount(){
        return doctorsCount;
    }

    // Zaroori Safayi (Destructor)
    ~Hospital() {
        delete[] doctors; 
        cout << "\nHospital record deleted, but doctors are still safe (Aggregation)!" << endl;
    }
};

int Hospital::doctorsCount = 0;

int main() {
    // --- 1. Doctors ki Fauj (Creating 9 Doctors) ---
    // Hospital 1 ke liye
    Doctors d1("Dr. Ali", "Cardiology", "12 Years");
    Doctors d2("Dr. Sara", "Dermatology", "8 Years");
    Doctors d3("Dr. Usman", "Orthopedic", "15 Years");

    // Hospital 2 ke liye
    Doctors d4("Dr. Hamza", "Neurology", "20 Years");
    Doctors d5("Dr. Zainab", "Pediatrics", "6 Years");
    Doctors d6("Dr. Bilal", "General Surgeon", "10 Years");

    // Hospital 3 ke liye
    Doctors d7("Dr. Ayesha", "Gastroenterology", "9 Years");
    Doctors d8("Dr. Fahad", "Psychiatry", "11 Years");
    Doctors d9("Dr. Maria", "Radiology", "7 Years");


    // --- 2. 3 Alag Hospitals (Creating 3 Hospitals) ---
    Hospital h1("City Hospital", 5);
    Hospital h2("Indus Care", 5);
    Hospital h3("Life Line Clinic", 5);


    // --- 3. Assigning 3 Doctors to EACH Hospital ---
    h1.assignDoctors(&d1); h1.assignDoctors(&d2); h1.assignDoctors(&d3);
    h2.assignDoctors(&d4); h2.assignDoctors(&d5); h2.assignDoctors(&d6);
    h3.assignDoctors(&d7); h3.assignDoctors(&d8); h3.assignDoctors(&d9);

    cout<<"Total No Of Doctors are : "<<Hospital::getDoctorCount()<<endl;

    // --- 4. Sab ka Data Display ---
    cout << "========= REPORTS OF ALL HOSPITALS =========" << endl;
    h1.displayAll();
    cout << "--------------------------------------------" << endl;
    h2.displayAll();
    cout << "--------------------------------------------" << endl;
    h3.displayAll();
    cout << "============================================" << endl;

    return 0;
}
