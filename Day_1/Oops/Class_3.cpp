#include <iostream>
#include <string>
using namespace std;

class Cars{
    public:
        string car;
        string model;

        Cars(string x, string y){
            car = x;
            model = y;
        }
};

int main(){

    Cars obj1("Creta", "Hyundai");
    Cars obj2("Swift", "Maruti Suzuki");

    cout << obj1.car << " of " << obj1.model << endl;
    cout << obj2.car << " of " << obj2.model << endl;

    return 0;
}