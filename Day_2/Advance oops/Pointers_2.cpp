#include <iostream>
using namespace std;
int main(){
    int x{1};
    int* ptr_to_x{&x};
    int y = *ptr_to_x;
    y = 5;
    *ptr_to_x = 4;

    int* p{&x};
    p = &y;

    int j{*p};

    p = nullptr;
    j = *p;

    return 0;
}