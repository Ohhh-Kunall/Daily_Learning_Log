#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a number:- ";
    cin >> n;
    for (int i = 1; i <= n; i++){
        cout << "\n";
        for (int j = 0; j < i; j++){
            cout << '*';
            
            
        }
    }

    return 0;
}