// Here we will learn the basic syntax of creating public class, defining attributes, creating objects and accessing attributes through objects
#include <iostream>
#include <string>
using namespace std;
class Books{
    public: 
        string title;
        string author;
        int year;
};

int main(){
    Books obj1;
    obj1.title = "Book1";
    obj1.author = "Auth1";
    obj1.year = 1993;
    
    Books obj2;
    obj2.title = "Book2";
    obj2.author = "Auth2";
    obj2.year = 2020;

    cout << obj1.title << "--" << obj1.author << "--" << obj1.year << endl;
    cout << obj2.title << "--" << obj2.author << "--" << obj2.year << endl;

    return 0;
}