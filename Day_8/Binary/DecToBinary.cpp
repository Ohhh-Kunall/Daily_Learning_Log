#include <iostream>
using namespace std;
int main(){
    int rem = 0;
    int ans = 0;
    int pow = 1;
    int deci;
    cout << "Enter a number: - ";
    cin >> deci;

    while (deci > 0){
        rem = deci % 2;
        ans += (rem*pow);
        pow = pow*10;
        deci = deci/2;
    }

    cout << ans << "\n";
    
    return 0;
}