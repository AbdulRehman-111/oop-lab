#include <iostream>
#include <string>
using namespace std;

// --- STEP 1: BASE CLASS (INHERITANCE KA ABBA) ---
class Room {
protected:
    int roomNumber;
    double basePrice;
    bool occupied;

public:
    Room(int num, double price) : roomNumber(num), basePrice(price), occupied(false) {}

    // Ye functions har child class ko muft mein milenge
    int getRoomNumber() { return roomNumber; }
    double getBasePrice() { return basePrice; }
    bool isOccupied() { return occupied; }

    void checkIn() { occupied = true; }
    void checkOut() { occupied = false; }
};

// --- STEP 2: DERIVED CLASSES (INHERITANCE) ---
class StandardRoom : public Room {
public:
    // Baap (Room) ka constructor call ho raha hai
    StandardRoom(int num) : Room(num, 3000) {}
};

class DeluxeRoom : public Room {
public:
    DeluxeRoom(int num) : Room(num, 5000) {}

    // Ye function sirf Deluxe ka hai (Poly ke baghir Reservation isay nahi dekh sakti)
    double calculateSpecialPrice(int nights) {
        return (basePrice * nights) * 1.2; 
    }
};

// --- STEP 3: MANAGER CLASS (AGGREGATION) ---
class Reservation {
private:
    // IMPORTANT: Aggregation to 'Room' (Base), but can take 'StandardRoom' (Child)
    Room& room; 
    string guestName;
    int days;

public:
    // Yahan Room& reference upcasting kar raha hai (Bina Poly ke)
    Reservation(Room& r, string name, int d) : room(r), guestName(name), days(d) {
        if (!room.isOccupied()) {
            room.checkIn();
            cout << "Booking Successful for " << guestName << endl;
        }
    }

    void displayBill() {
        // Bina Poly ke, ye HAMESHA Base Price hi uthayega
        double total = room.getBasePrice() * days;
        cout << "Guest: " << guestName << " | Room: " << room.getRoomNumber() 
             << " | Total: " << total << endl;
    }
     ~Reservation() {
        room.checkOut();
        std::cout << "Reservation ended for "
                  << guestName << "\n";
    }
};

// --- STEP 4: MAIN (SAB KO JORNA) ---
int main() {
    // Objects of Derived Classes
    StandardRoom s1(101);
    DeluxeRoom d1(201);

    // Reservation linked with StandardRoom (Aggregation)
    Reservation res1(s1, "Abdul Rehman", 3);
    res1.displayBill();

    // Reservation linked with DeluxeRoom
    Reservation res2(d1, "Ali", 2);
    res2.displayBill();

    return 0;
}