#include <iostream>
#include <stdexcept>
using namespace std;
int main(){
    
    try {
        int age;
        cout << "Enter your age:- ";
        cin >> age;

        if (age <= 0){
            throw invalid_argument("Age cannot be less then 0!");
        }

        cout << "Your age is " << age << endl;
    }

    catch (const invalid_argument& e){
        cout << "Error: " << e.what() << endl;
    }



    return 0;
}