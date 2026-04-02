#include <iostream>
#include <string>

using namespace std;

class Device {
protected:
    string deviceName;
    string brand;

public:
    Device(string dn, string b) : deviceName(dn), brand(b) {}
};

class Connectivity {
protected:
    bool wifiStatus;
    bool bluetoothStatus;

public:
    Connectivity(bool wifi, bool bt) : wifiStatus(wifi), bluetoothStatus(bt) {}
};

class SmartWatch : public Device, public Connectivity {
private:
    int heartRate;
    int stepCount;

public:
    SmartWatch(string dn, string b, bool wifi, bool bt, int hr, int sc)
        : Device(dn, b), Connectivity(wifi, bt), heartRate(hr), stepCount(sc) {}

    void displaySmartWatch() {
        cout << "--- SmartWatch Details ---" << endl;
        cout << "Device: " << deviceName << " (" << brand << ")" << endl;
        cout << "WiFi: " << (wifiStatus ? "Connected" : "Disconnected") << endl;
        cout << "Bluetooth: " << (bluetoothStatus ? "On" : "Off") << endl;
        cout << "Heart Rate: " << heartRate << " bpm" << endl;
        cout << "Step Count: " << stepCount << endl;
    }
};

int main() {
    SmartWatch myWatch("Galaxy Watch 6", "Samsung", true, true, 72, 8500);
    myWatch.displaySmartWatch();

    return 0;
}