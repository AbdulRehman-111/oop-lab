#include <iostream>
using namespace std;

class apartment {
    int Id;
    string address;
    string *ownerName;

public:
    apartment(int id, string add, string n) {
        Id = id;
        address = add;
        ownerName = new string(n);
    }

    // Standard Shallow Copy Constructor (using Reference)
    apartment(const apartment &obj) {
        Id = obj.Id;
        address = obj.address;
        ownerName = obj.ownerName; // Address copy ho raha hai
    }

    void display() {
        cout << "ID: " << Id << " | Address: " << address << " | Owner: " << *ownerName << endl;
    }
};

int main() {
    apartment a1(101, "Gulshan", "Abdul Rehman");
    
    // Copying a1 to a2
    apartment a2 = a1; 

    a1.display();
    a2.display();

    return 0;
}