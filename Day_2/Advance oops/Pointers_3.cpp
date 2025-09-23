#include <iostream>
using namespace std;
int main(){
    
    int *p {new int{1}};
    *p = 2;

    cout << *p << endl;

    delete p;

    return 0;
}