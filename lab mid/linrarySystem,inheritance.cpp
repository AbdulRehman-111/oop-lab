#include <iostream>
#include <string>

using namespace std;

// ==========================================
// 1. BOOK CLASS (Encapsulation ka muzahira)
// ==========================================
class Book {
private:
    int bookId;
    string title;
    string author;
    bool isReferenceOnly; // "Flag" jo borrow hone se rokta hai
    bool isBorrowed;      // Internal status (Private rakha hai)

public:
    // Constructor: Nayi book hamesha library mein hoti hai (isBorrowed = false)
    Book(int id, string t, string a, bool ref) 
        : bookId(id), title(t), author(a), isReferenceOnly(ref), isBorrowed(false) {}

    // Getters: Private data dekhne ke liye
    int getId() { return bookId; }
    string getTitle() { return title; }
    bool getRefStatus() { return isReferenceOnly; }
    bool getBorrowedStatus() { return isBorrowed; }

    // Setter: Status update karne ke liye (Sirf methods ke zariye)
    void setBorrowed(bool status) { isBorrowed = status; }

    // Destructor: Jab object khatam ho to log show kare
    ~Book() {
        cout << "[System Log] Book: '" << title << "' is being removed from memory." << endl;
    }
};

// ==========================================
// 2. MEMBER HIERARCHY (Inheritance)
// ==========================================
class Member {
protected:
    int memberId;
    string name;
    int maxBooks;         // Har member ki apni limit
    int currentBorrowed;  // Kitni kitabein abhi le chuka hai

public:
    Member(int id, string n, int limit) 
        : memberId(id), name(n), maxBooks(limit), currentBorrowed(0) {}

    // Getters
    int getId() { return memberId; }
    string getName() { return name; }
    int getLimit() { return maxBooks; }
    int getCount() { return currentBorrowed; }

    // Status Update Methods
    void incrementCount() { currentBorrowed++; }
    void decrementCount() { currentBorrowed--; }

    ~Member() {
        cout << "[System Log] Member: '" << name << "' record is being deleted." << endl;
    }
};

// Derived Classes: Limits automatically set ho rahi hain
class RegularMember : public Member {
public:
    // Regular ki limit 2 fix kar di
    RegularMember(int id, string n) : Member(id, n, 2) {}
};

class PremiumMember : public Member {
public:
    // Premium ki limit 5 fix kar di
    PremiumMember(int id, string n) : Member(id, n, 5) {}
};

// ==========================================
// 3. LIBRARY CLASS (Lending Rules & Interaction)
// ==========================================
class Library {
public:
    // IMPORTANT: '&' use kiya taake ORIGINAL objects update hon, photocopy nahi!
    void lendBook(Member& m, Book& b) {
        cout << "\n>>> Attempting to lend '" << b.getTitle() << "' to " << m.getName() << "..." << endl;

        // RULE 1: Reference-only check (Flag logic)
        if (b.getRefStatus()) {
            cout << "FAILED: Reference-only books cannot be borrowed!" << endl;
            return;
        }

        // RULE 2: Already borrowed check
        if (b.getBorrowedStatus()) {
            cout << "FAILED: This book is already with someone else." << endl;
            return;
        }

        // RULE 3: Member limit check
        if (m.getCount() >= m.getLimit()) {
            cout << "FAILED: " << m.getName() << " has reached their borrowing limit." << endl;
            return;
        }

        // Agar saare rules pass ho gaye:
        b.setBorrowed(true);    // Book status update
        m.incrementCount();     // Member count update
        cout << "SUCCESS: Transaction complete!" << endl;
    }

    void returnBook(Member& m, Book& b) {
        if (b.getBorrowedStatus()) {
            b.setBorrowed(false);
            m.decrementCount();
            cout << "\nSUCCESS: '" << b.getTitle() << "' has been returned by " << m.getName() << "." << endl;
        }
    }
};

// ==========================================
// 4. MAIN FUNCTION (Testing Cases)
// ==========================================
int main() {
    // Books Create karein (Ek aam, ek reference-only)
    Book b1(101, "C++ Programming", "Stroustrup", false);
    Book b2(102, "Encylopedia Britannica", "Oxford", true);
    
    // Members Create karein
    RegularMember m1(1, "Abdul Rehman");
    PremiumMember m2(2, "Ali");

    Library lib;

    // --- TEST 1: Valid Borrowing ---
    lib.lendBook(m1, b1); 

    // --- TEST 2: Reference-Only Violation ---
    lib.lendBook(m1, b2); 

    // --- TEST 3: Borrowing Limit Violation ---
    // Pehle m1 ki limit puri karte hain (Regular ki limit 2 hai)
    Book b3(103, "OOP Basics", "Robert", false);
    Book b4(104, "Data Structures", "Tenanbaum", false);

    lib.lendBook(m1, b3); // 2nd book - SUCCESS
    lib.lendBook(m1, b4); // 3rd book - FAILED (Limit reached)

    // --- TEST 4: Returning Book ---
    lib.returnBook(m1, b1);

    cout << "\n--- End of Simulation ---\n" << endl;

    return 0;
}