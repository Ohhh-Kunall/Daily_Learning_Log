#include <iostream>
#include <string>
#include <memory>
using namespace std;

class SmartDevice{
    private:
    string deviceName;
    shared_ptr<bool>powerStatus;
    
    public:
    SmartDevice(string name, bool power):
    deviceName(name), powerStatus(make_shared<bool>(power)){}

    SmartDevice(string name, shared_ptr<bool>(power)):
    deviceName(name), powerStatus(power){}

    void togglePowerStatus(){
        *powerStatus = !(*powerStatus);
    }

    shared_ptr<bool> getPowerStatus(){
        return powerStatus;
    }

    void display(){
        cout << "Name: " << deviceName << "\nPower Status: " << *powerStatus << endl;
    }

};

int main(){

    SmartDevice obj1("AGI", 0);
    SmartDevice obj2("IoT", obj1.getPowerStatus());
    obj1.togglePowerStatus();
    obj1.display();
    obj2.display();

    return 0;
}