#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a value:-" << " ";
    cin >> n;
    n += 1;
    
    for (int i = 1; i<n ; i++){
        cout << "\n";
        for (int j = 1; j<n ; j++){
            cout << j;
            
        }
    }

    return 0;
}