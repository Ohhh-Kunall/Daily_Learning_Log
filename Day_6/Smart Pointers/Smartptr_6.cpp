#include <iostream>
#include <string>
#include <memory>
using namespace std;

class Sensor{
    private:
        float sum = 0.0f;
        string name;
        int numReading;
        unique_ptr<float[]>readings;

    public:
        Sensor(string n, int num):
        name(n), numReading(num), readings(make_unique<float[]>(num)){}

        void addReading(int index, float value){
            readings[index] = value;
        }

        float getAverage(){
            for (int i = 0; i < numReading; i++){
                sum += readings[i];
            }
            return sum/numReading;
        }

        void display(){
            cout << "Sensore Name: " << name << "\nReadings: ";
            for (int i = 0; i < numReading; i++){
                cout << readings[i] << " ";
            }
            cout << "\n";
        }
};

int main(){

    Sensor obj1("Temp", 5);
    obj1.addReading(0, 33.35);
    obj1.addReading(1, 31.74);
    obj1.addReading(2, 29.45);
    obj1.addReading(3, 32.25);
    obj1.addReading(4, 35.64);
    obj1.display();
    cout << "Average: " << obj1.getAverage() << endl;;

    return 0;
}