#include <iostream>
#include <string>
using namespace std;

template<typename T>
T add(T a, T b){
    return a+b;
}

int main(){
    cout << add<string>(string("Hello "), string("World!")) << endl;

    return 0;
}