// Here we learnt to use parameters in methods
#include <iostream>
using namespace std;

class Square{
    public:
        int side;
        int area(){
            return side*side;
        }
};

int main(){
    Square sq1;
    cout << "Enter the side:- ";
    cin >> sq1.side;
    cout << sq1.area() << endl;
    return 0;
}