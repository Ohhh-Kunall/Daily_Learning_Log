#include <iostream>
using namespace std;

class Square{
    public:
        int Area(int side);
};

int Square::Area(int side){
    return side*side;
};

int main(){

    Square obj1;
    int side = 0;
    cout << "Enter the side:- " << endl;
    cin >> side;

    cout << obj1.Area(side) << endl;

    return 0;
}