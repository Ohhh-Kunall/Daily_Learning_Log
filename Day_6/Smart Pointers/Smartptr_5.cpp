#include <iostream>
#include <string>
#include <memory>
using namespace std;

class Book{
    private:
        string title;
        shared_ptr<bool>isCheckedOut;

    public:

    Book(string t, bool check):
    title(t), isCheckedOut(make_shared<bool>(check)){}

    Book(string t, shared_ptr<bool>check):
    title(t), isCheckedOut(check){}

    void setStatus(bool isCheck){
        *isCheckedOut = isCheck;
    }

    shared_ptr<bool> getStatusPtr(){
        return isCheckedOut;
    }

    void display(){
        cout << *isCheckedOut << endl;
    }

};

int main(){

    Book obj1("Python for ML", 1);
    obj1.display();
    Book obj2("Algorithms", obj1.getStatusPtr());
    obj2.display();


    return 0;
}