#include <iostream>
using namespace std;
//Parent class
class Animal{
    public:
        virtual void speak() {//virtual enables polymorphism
        cout << "Some generic animal sound" << endl;
    } 
};

//Child class Dog
class Dog : public Animal{
    public:
        void speak() override{
            cout << "Woof!" << endl;
        }
};

//child class Cat
class Cat : public Animal {
    public:
        void speak(){
            cout << "Meow!" << endl;
        }
};

int main(){

    Dog doggy;
    Cat kitty;

    Animal& ref1 = doggy;
    Animal& ref2 = kitty;

    ref1.speak();
    ref2.speak();
    


    return 0;
}