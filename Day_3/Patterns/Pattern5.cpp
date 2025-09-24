#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a number:- ";
    cin >> n;
    char ch = 'A';
    for (int i = 1; i<=n ; i++){
        cout << "\n";
        for (char j = 1; j <= n; j++){
            cout << ch;
            ch += 1;
        }

    }


    return 0;
}