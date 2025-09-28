#include <iostream>
#include <memory>
#include <string>
#include <algorithm>
#include <numeric>
#include <vector>
#include <functional>
#include <print_vect.hpp>
using namespace std;
int main(){
    vector<int> integers = {1,2,3,4,5,6,7,8,9,10};
    vector<double> doubleList = {1.5, 2.0, 3.0, 0.5, 4.0};

    double product = 1.0;
    double proSum = accumulate(begin(doubleList), end(doubleList), 1.0, 
    [](double a, double b){return a*b; });
    cout << proSum << endl;
    
    //Realised their is even better version researching on lambda so no more using lambda for mul sum
    double mulSum = accumulate(begin(doubleList), end(doubleList), 1.0, multiplies <double>());
    cout << mulSum << endl;

    int oddNum = count_if(begin(integers), end(integers), 
    [](int i){return i % 2 == 1;});
    cout << "The odd nums are: ";
    vector<int> odds(oddNum);
    copy_if(begin(integers), end(integers), begin(odds), [](int i){return i % 2 == 1;});
    print_vector(odds, " ");

    //If you notice we repeated a same lambda function twice 
    //But this time let's do something different
    auto isEven = [](int i){return i % 2 == 0;}; //created lamba once with a varibale gives lower chances of errors
    int evenNum = count_if(begin(integers), end(integers), isEven); //It will count how many even numbers are there
    vector <int> Evens(evenNum); //evenNum = 5, means here we are declaring vector of size 5
    copy_if(begin(integers), end(integers), begin(Evens), isEven);
    cout << "The even nums are: ";
    print_vector(Evens, " ");

    //String is also an iterator, so let's try it with a string
    string Name = "Miyamoto Musashi is a: Samurai";
    int strSpaces = count(begin(Name), end(Name), ' ');
    auto colon = find(begin(Name), end(Name), ':');
    char atcolon = *colon; 
    cout << atcolon << endl;

    return 0;
}