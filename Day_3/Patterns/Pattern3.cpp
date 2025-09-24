#include <iostream>
using namespace std;
int main(){
    char n;
    cout << "Enter a value:-" << " ";
    cin >> n;
    
    for (char i = 'a'; i<=n ; i++){
        cout << "\n";
        for (char j = 'a'; j<=n ; j++){
            cout << j << " ";
            
        }
    }

    return 0;
}