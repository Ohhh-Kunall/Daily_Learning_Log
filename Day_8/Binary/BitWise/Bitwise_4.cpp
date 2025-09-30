//How to find if a number is a power of 2 without loops
#include <iostream>
using namespace std;
int main(){
    int n = 0;
    cout << "Enter a number:- ";
    cin >> n;

    if ((n & (n-1)) == 0){
        cout << "The number is a power of 2";
    }
    else{
        cout << "The number is not a power of 2";
    }

    return 0;
}