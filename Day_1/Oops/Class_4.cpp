#include <iostream>
using namespace std;
class Area{
    public:
        int side;
        int base;
        int length;

    Area(int s){
        side = s;
    };

    Area(int l, int b){
        length = l;
        base = b;
    }
};

int main(){

    Area obj1(4);
    Area obj2(2,4);
    Area obj3(2);
    Area obj4(3,6);

    cout << "The side is " << obj1.side << endl;
    cout << "The base is " << obj2.base << " and the lenght is " << obj2.length << endl;
    cout << "The side is " << obj3.side << endl;
    cout << "The base is " << obj4.base << " and the lenght is " << obj4.length << endl;

    return 0;
}