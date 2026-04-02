#include <iostream>
using namespace std;

class Author {
private:
    string name;
    int authorID;

public:
    Author(string n, int id) : name(n), authorID(id) {}
    string getName() { return name; }
    int getId() { return authorID; }
};

class book {
private:
    string title;
    Author* arr[3];

public:
    book(string title) : title(title) {
        for (int i = 0; i < 3; i++) {
            arr[i] = nullptr;
        }
    }

    void addAuthor(Author* a) {
        for (int i = 0; i < 3; i++) {
            if (arr[i] == nullptr) {
                arr[i] = a;
                return;
            }
        }
        cout << "Storage is full" << endl;
    }

    void displayInfo() {
        cout << "Title: " << title << endl;
        for (int i = 0; i < 3; i++) {
            if (arr[i] != nullptr) {
                cout << "Author Name: " << arr[i]->getName() << " | Author Id: " << arr[i]->getId() << endl;
            }
        }
        cout << "----------------------" << endl;
    }
};

int main() {
    Author a1("Abdul Rehman", 101);
    Author a2("Abdul Saboor", 102);

    book b1("Apni Cooding ki kitab");
    b1.addAuthor(&a1);
    b1.addAuthor(&a2);

    b1.displayInfo();

    return 0;
}