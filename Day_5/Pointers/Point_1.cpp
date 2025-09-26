#include <iostream>
#include <string>
using namespace std;
int main(){
    //You learned from the previous chapter, that we can get the memory address of a variable by using the & operator:
    //string food = "Pizza";
    //cout << &food << endl; --prints the address of food

    //A pointer however, is a variable that stores the memory address as its value.

    string food = "Pizza";
    string* ptr = &food;

    //output the value of food
    cout << food << endl;

    //output the memory address of food
    cout << &food << endl;

    //output the memory address of food with a pointer
    cout << ptr << endl;

    //output the value inside food via pointer
    cout << *ptr << endl;

    return 0;
}