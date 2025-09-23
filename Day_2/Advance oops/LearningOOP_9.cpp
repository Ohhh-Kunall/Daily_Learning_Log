#include <iostream>
#include <string>
using namespace std;

class Employee{
    private:
        int salary;

    public:
        void getSalary(int x){
            salary = x;
        }

        friend void ShowSalary(Employee sal);
};

void ShowSalary(Employee sal){
    cout << sal.salary << endl;
}

int main(){
    Employee emp1;
    emp1.getSalary(50000);
    ShowSalary(emp1);
    
    return 0;
}