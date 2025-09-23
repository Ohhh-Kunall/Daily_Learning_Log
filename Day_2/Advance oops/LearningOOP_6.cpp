// Constructor Over loading
#include <iostream>
#include <string>
using namespace std;

class Cars{
    public:
        string car;
        string brand;

        Cars(){
            car = "unknown";
            brand = "unkown";
        }

        Cars(string x, string y){
            car = x;
            brand = y;
        }

};

int main(){

    Cars car1("Fortuner", "Toyota");
    Cars car2("Swift", "Maruti Suzuki");

    cout << car1.car << " of " << car1.brand << endl;
    cout << car2.car << " of " << car2.brand << endl;

    return 0;
}