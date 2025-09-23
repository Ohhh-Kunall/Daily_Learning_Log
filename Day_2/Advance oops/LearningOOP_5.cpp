// Here we learnt to create multiple variables through constructor
#include <iostream>
#include <string>
using namespace std;

class Birds{
    public:
        string name;
        int total;

        Birds(string x, int y){
            name = x;
            total = y;
        }
};

int main(){

    Birds obj1("Budgies", 80);
    Birds obj2("Cockteils", 60);
    Birds obj3("Sparrows", 50);

    cout << obj1.name << " " << obj1.total << endl;
    cout << obj2.name << " " << obj2.total << endl;
    cout << obj3.name << " " << obj3.total << endl;

    return 0;
}