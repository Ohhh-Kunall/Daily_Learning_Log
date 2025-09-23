#include <iostream>
using namespace std;
int main(){
    
    int a{50}; //create a vraibale
    int aa{60};
    int* ptr{&a}; //assign it to a pointer
    *ptr = 25; //change the value via pointer

    int b{*ptr}; //assing the pointer to a variable
    cout << b << endl; //print the assigned variable
    ptr = {&aa}; //changing the pointer's pointing location
    cout << *ptr; //print the pointer poinitng to new location


    return 0;
}