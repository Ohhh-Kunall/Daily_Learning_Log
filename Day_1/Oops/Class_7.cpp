#include <iostream>
using namespace std;

class AreaofSquare{
    public:
        int side;
        int length;
        int base;

        int Area(int side){
            return side*side;
        }

        int getSide(){
            return side;
        }
        
        int getLen(){
            return length;
        }

        int getbase(){
            return base;
            
        }

};

class AreaofRect : public AreaofSquare{
    public:
        int Areaofrect(int length, int base){
            return length*base;
        }
};

int main(){

    AreaofRect obj2;
    obj2.side = 3;
    obj2.length = 2;
    obj2.base = 4;

    
    cout << obj2.Area(obj2.side) << endl;
    cout << obj2.Areaofrect(obj2.length, obj2.base) << endl;
    
    return 0;
}