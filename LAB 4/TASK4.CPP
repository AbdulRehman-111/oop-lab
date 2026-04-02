#include <iostream>
using namespace std;

class processor
{
    string model;
    double speed;

public:
    processor(string m, double s) : model(m), speed(s) {}
    string getModel() { return model; }
    double getSpeed() { return speed; }
};
class ram
{
    string type;
    double size;

public:
    ram(string t, double s) : type(t), size(s) {}
    string getType() { return type; }
    double getSize() { return size; }
};

class computer
{
    processor p1;
    ram r1;

public:
    computer(string prModel, double prSpeed, string raType, double raSize) 
    : p1(prModel, prSpeed), r1(raType, raSize){}

    void displayInfo(){
        cout<<"Specs Of My Computer"<<endl;
        cout<<"Processor | Model: "<<p1.getModel()<<" | Speed: "<<p1.getSpeed()<<endl;
        cout<<"Ram | Type: "<<r1.getType()<<" | Size: "<<r1.getSize()<<endl;
    }
};

int main()
{
    computer c1("Intel i9",3.5,"DDR4",16.0);
    c1.displayInfo();
    return 0;
}