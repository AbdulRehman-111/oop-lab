#include <iostream>
using namespace std;

class AlaramSystem
{
    int sensitivity;

public:
    AlaramSystem(int sensi) : sensitivity(sensi) {}

    void trigger()
    {
        switch (sensitivity)
        {
        case 1:
            cout << "Extream High Sensitivity" << endl;
            break;
        case 2:
            cout << "Warning Medium Senstivity" << endl;
            break;
        case 3:
            cout << "Quit Alert Low Senstivity" << endl;
            break;
        default:
            cout << "Wronge Senstivity Level" << endl;
            break;
        }
    }
    ~AlaramSystem()
    {
        cout << "Alaram System Deactivated" << endl;
    }
};
class SmartHouse
{
    string Location;
    AlaramSystem Alaram;

public:
    SmartHouse(string loc, int sensi) : Location(loc), Alaram(sensi)
    {
        cout << "Smart House At Location: " << Location << " is Ready" << endl;
    };
    void testAlaram()
    {
        Alaram.trigger();
    }
    ~SmartHouse()
    {
        cout << "Smart House Destroyed." << endl;
    }
};

int main()
{
    SmartHouse s1("MyHouse",1);

    s1.testAlaram();

    return 0;
}