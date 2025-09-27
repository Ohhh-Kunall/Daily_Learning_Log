#include <iostream>
#include <string>
#include <memory>
using namespace std;

class CitySensor {
    private:
        string cityName;
        shared_ptr<float>airQualityIndex;
    
    public:

        CitySensor(string name, float ind):
        cityName(name), airQualityIndex(make_shared<float>(ind)){}

        CitySensor(string name, shared_ptr<float>existingData):
        cityName(name), airQualityIndex(existingData){}

        void updateAirQuality(float data){
            *airQualityIndex = data;
        }
        
        void display(){
            cout << *airQualityIndex << endl;
        }

        shared_ptr<float> get_airQuality(){
            return airQualityIndex;
        }

};

int main(){

    CitySensor data1("Shibuya", 3.4);
    data1.display();
    CitySensor data2("Tokyo", data1.get_airQuality());
    data2.display();
    CitySensor data3("Kyoto", data1.get_airQuality());
    data3.display();


    return 0;
}