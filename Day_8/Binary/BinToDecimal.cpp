#include <iostream>
using namespace std;
int main(){

    int ans = 0;
    int rem = 0;
    int bin = 101;
    int pow = 1;
    while (bin > 0){
        rem = bin % 10;
        ans += rem * pow;
        bin /= 10;
        pow *= 2;
    }

        cout << ans;

    return 0;
}