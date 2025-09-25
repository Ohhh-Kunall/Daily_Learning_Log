#include <iostream>
using namespace std;
void safeFunction(){
    int* ptr = nullptr;
    try {
        ptr = new int(42);

        //throwing an error
        throw runtime_error("Something went wrong");

        delete ptr; //would run if now exception comes
    }
    catch (...) {
        delete ptr;
        throw;
    }
}

int main(){

    try{
        safeFunction();
    }
    catch (const runtime_error& e){
        cout << "Caught exception: " << e.what() << endl;
    }

    return 0;
}