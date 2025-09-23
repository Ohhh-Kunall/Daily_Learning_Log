// Here we will learn creating methods and defining them outside of the class. and calling those methods through objcts.
#include <iostream>
#include <string>
using namespace std;

class Cars{
    public:
        string car;
        string brand;
        void Details();
};

void Cars::Details(){
    cout << car << " of " << brand << endl;
}

int main(){
    Cars car1;
    car1.car = "Swift";
    car1.brand = "Suzuki";

    Cars car2;
    car2.car = "Fortuner";
    car2.brand = "Toyota";

    car1.Details();
    car2.Details();

    return 0;
}