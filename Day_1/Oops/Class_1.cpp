#include <iostream>
#include <string>
using namespace std;

class Cars{
    public:
        string car;
        string model;
};

int main(){

    Cars obj1;
    obj1.car = "Creta";
    obj1.model = "Hyundai";
    
    Cars obj2;
    obj2.car = "Swift";
    obj2.model = "Maruti Suzuki";

    cout << obj1.car << " of " << obj1.model << endl;
    cout << obj2.car << " of " << obj2.model << endl;

    return 0;
}