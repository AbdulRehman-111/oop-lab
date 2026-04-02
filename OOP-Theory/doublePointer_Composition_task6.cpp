#include <iostream>
#include <string>
using namespace std;

// --- 1. Level Class ---
class Level {
    int levelNumber;
    string difficulty;

public:
    Level(int num, string diff) : levelNumber(num), difficulty(diff) {}

    void play() {
        cout << "Playing Level " << levelNumber << " [" << difficulty << " Mode]... Success!" << endl;
    }

    ~Level() {
        cout << "Level " << levelNumber << " memory cleared." << endl;
    }
};

// --- 2. Game Class (The Owner - Composition) ---
class Game {
    string gameName;
    Level **levels; // Double Pointer for DMA
    int capacity;
    int currentCount;

public:
    Game(string name, int cap) : gameName(name), capacity(cap), currentCount(0) {
        levels = new Level*[capacity]; // Array of pointers in Heap
        for (int i = 0; i < capacity; i++) levels[i] = nullptr;
        cout << "Game '" << gameName << "' initialized with " << capacity << " slots." << endl;
    }

    // Composition: Level class ke andar hi paida ho raha hai
    void createNextLevel(string diff) {
        if (currentCount < capacity) {
            levels[currentCount] = new Level(currentCount + 1, diff);
            currentCount++;
            cout << "New Level added by Game internal logic." << endl;
        } else {
            cout << "Game storage full!" << endl;
        }
    }

    void startLevel(int index) {
        if (index >= 0 && index < currentCount) {
            levels[index]->play();
        } else {
            cout << "Level not found!" << endl;
        }
    }

    // --- Destructor: Asali Composition ki Nishani ---
    ~Game() {
        cout << "\nClosing Game: Cleaning up internal levels..." << endl;
        for (int i = 0; i < currentCount; i++) {
            delete levels[i]; // Pehle har level ka object uraya
        }
        delete[] levels; // Phir pointers ki array urayi
        cout << "Game '" << gameName << "' deleted completely." << endl;
    }
};

// --- 3. Main Function with Switch ---
int main() {
    Game myGame("Cyber Quest", 3);
    int choice;
    bool running = true;

    // Game automatically creates its levels (Composition)
    myGame.createNextLevel("Easy");
    myGame.createNextLevel("Medium");
    myGame.createNextLevel("Hard");

    while (running) {
        cout << "\n--- GAME MENU ---" << endl;
        cout << "1. Play Level 1\n2. Play Level 2\n3. Play Level 3\n4. Exit Game" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: myGame.startLevel(0); break;
            case 2: myGame.startLevel(1); break;
            case 3: myGame.startLevel(2); break;
            case 4: 
                running = false; 
                break; // Game object will be destroyed here
            default: cout << "Invalid Input!" << endl;
        }
    }

    return 0;
}