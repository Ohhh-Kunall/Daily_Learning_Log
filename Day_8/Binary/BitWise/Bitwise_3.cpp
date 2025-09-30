//How to find if a number is a power of 2
#include <iostream>
using namespace std;
int main(){
    int num = 0;
    int rem = 0;
    cout << "Enter a number:- ";
    cin >> num;

    if (num <= 0){
        cout << "The number is power of 2";
        return 0;
    }

    while (num > 1){
        if (num % 2 != 0){
            cout << "The number is not a power of 2";
            return 0;
        }
        num = num/2;
    }

        // if we exit the loop cleanly, it's a power of 2
    cout << "The number is a power of 2";
    return 0;


    return 0;
}