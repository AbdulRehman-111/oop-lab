#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    const string ISBN;
    string title;
    string author;

public:
    Book(string i, string t, string a) : ISBN(i), title(t), author(a) {}

    void displayDetails() const {
        cout << "ISBN: " << ISBN << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "----------------------" << endl;
    }
};

int main() {
    Book b1("978-1111", "The C++ Programming Language", "Abdul");
    Book b2("978-2222", "Clean Code", "Hamdan");

    b1.displayDetails();
    b2.displayDetails();

    return 0;
}