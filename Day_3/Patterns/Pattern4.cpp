#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a value:-" << " ";
    cin >> n;
    int k = 1;
    
    for (int i = 0; i<n ; i++){
        cout << "\n";
        for (int j = 1; j<=n ; j++){
            cout << k;
            k += 1;
            
        }
    }

    return 0;
}