#include <iostream>
using namespace std;

class Employee{
    public:
        int Salary = 0;

    Employee(int sal){
        Salary = sal;
    }

    friend int getSalary(Employee emp);

};

int getSalary(Employee emp){
    return emp.Salary;
};

int main(){

    Employee obj1(50000);
    cout << getSalary(obj1) << endl;

    return 0;
}