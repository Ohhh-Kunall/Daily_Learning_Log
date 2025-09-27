#include <iostream>
#include <string>
#include <memory>
using namespace std;

class Sensor{
    private:
        string sensorName;
        unique_ptr<float[]>readings;
        int numReadings;

    public:
        Sensor (string s, int num): sensorName(s), numReadings(num), readings(make_unique<float[]>(num)){}

        void addReading(int ind, float values){
            readings[ind] = values;
        }

        void showReading(){
            cout << "Sensor: " << sensorName << "\nReadings:" << " ";
            float sum = 0.0f;
            for (int i = 0; i < numReadings; i++){
                cout << readings[i] << " ";
                sum += readings[i];
            }
            
            cout << "\nAvg: " <<  sum << endl;
        }
};

int main(){

    Sensor sen1("Temp", 5);
    sen1.addReading(0, 15.6);
    sen1.addReading(1, 12.7);
    sen1.addReading(2, 13.5);
    sen1.addReading(3, 13.6);
    sen1.addReading(4, 12.5);

    sen1.showReading();

    return 0;
}