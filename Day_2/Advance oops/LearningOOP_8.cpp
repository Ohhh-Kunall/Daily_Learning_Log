#include <iostream>
using namespace std;

class Employee{
    private:
        int salary;
    
    public:
        void setSalary(int x){
            salary = x;
        }

        int getSalary(){
            if (salary > 0){return salary;}else{return 0;}
        }

};

int main(){

    Employee emp1;
    emp1.setSalary(50000);
    cout << emp1.getSalary() << endl;

    return 0;
}