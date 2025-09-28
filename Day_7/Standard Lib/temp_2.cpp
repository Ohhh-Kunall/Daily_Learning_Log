//vectors
#include <iostream>
#include <algorithm>
#include <vector>
#include <algorithm>
#include <numeric>
#include <print_vect.hpp>
using namespace std;
int main(){
    
    std::vector<int> integers{1,2,3};
    int total = 0;
    int sum = 0;

    //My own templete print_vector for no loop holes!
    print_vector(integers, " ");

    //adding new elemetns
    integers.push_back(4);
    integers.push_back(4);
    //show casing those new elements
    print_vector(integers, " ");
    //getting length of the vector
    int ilen = integers.size();
    cout << "The size of integers is: " << ilen << endl;

    //trying to acess an element
    cout << "Accesing an element: " << integers[2] << endl;

    //operations on single element
    integers[4]++;
    //show casing the updates
    print_vector(integers, " ");

    //getting sum of all
    for (unsigned int i = 0; i < integers.size(); i++){
        total += integers[i];
    }
    cout << "The sum of all values is: " << total << endl;
    
    //This is modern way
    for (auto elem: integers){
        sum += elem;
    }
    cout << "The sum of all values is: " << total << endl;

    //But we are smart so we choose the best techniques
    int Summation = accumulate(begin(integers), end(integers), 0);
    cout << "The Smart sum of all elements is: " << Summation << endl;

    //Let's create another vector
    vector<int> Consecutive {0,1,2,3,4,5,6,7,8,9};
    //It's time consuming to type every number

    //So let's do it in a smart way
    vector<int> Consecutive2(21); //If in case you use iota from 0 then you have to make sure to have to add an extra value like 21 instead of 20
    iota(begin(Consecutive2), end(Consecutive2), 1); //You can choose from where you wants to begin the vector
    //Let's print it using our custom made template
    print_vector(Consecutive2, " ");
    
    //To erase an element
    cout << "\nShowcasing how to erase first or last element from vector:- " << endl;
    print_vector(Consecutive, " "); 
    Consecutive.erase(begin(Consecutive));
    print_vector(Consecutive, " ");
    Consecutive.erase(end(Consecutive));
    print_vector(Consecutive, " ");
    //What if I wants to delete first few particular elements?
    Consecutive.erase(begin(Consecutive) + 3); //To delete a particular element we put it's index
    print_vector(Consecutive, " ");
    Consecutive.erase(begin(Consecutive) + 2, end(Consecutive)); //Or deleting from a particular element till it starts (using begin) or till where it ends (using end)
    print_vector(Consecutive, " ");
    
    //So you don't always have to use push back instead you can use insert to insert a value in a particular positions using index
    cout << "\nShowcasing how we can insert things in structures:- " << endl;
    Consecutive.insert(begin(Consecutive) + 2, 3);
    print_vector(Consecutive, " ");

    //Now let's do sorting in 1 line of code
    cout << "Sorting" << endl;
    vector<int> toSort ={7,4,8,9,0,1,3,2,5,6}; //Creating an unsorted vector
    cout << "Unsorted: ";
    print_vector(toSort, " ");
    sort(begin(toSort), end(toSort));
    cout << "Sorted: ";
    print_vector(toSort, " ");
    
    //Finding and Chnaging
    auto finding = find(begin(toSort), end(toSort), 9);
    //nw changing the value using pointer
    *finding = 10;
    print_vector(toSort, " ");
    





    return 0;
}