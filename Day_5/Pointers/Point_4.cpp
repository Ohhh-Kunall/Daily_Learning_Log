#include <iostream>
#include <string>
using namespace std;
int main(){
    
    int numguests;
    cout << "How many guests:- ";
    cin >> numguests;

    //check if invalid input
    if (numguests<= 0){
        cout << "invalid input, number of guests should be more then 0";
    }

    //create memory space for x guest
    string* guests = new string[numguests];

    //ignore the leftover newline charachter after reading num guests
    cin.ignore();

    //enter guest names
    for (int i = 0; i < numguests; i++){
        cout << "Enter name for guest " << i+1 << ":- ";
        getline(cin, guests[i]);
    }

    //show all guests
    for (int i = 0; i < numguests; i++){
        cout << guests[i] << "\n";

    }

    delete[] guests; //clean up memory

    return 0;
}