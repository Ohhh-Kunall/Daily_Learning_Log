#include <iostream>

using namespace std;

class Employee{
    private:
        int Salary = 0;
        string Admin = "Kunal";
        string Pass = "12345";

    public:

        int setSalary(int salary, string Acc, string key){
        if (Admin == Acc && Pass == key){
                Salary = salary;
            }
            return false;
        }

        int getSalary(string Acc, string key){
            if (Admin == Acc && Pass == key){
                return Salary;
            }
            return false;
        }
};

int main(){

    Employee worker1;
    worker1.setSalary(52000, "Kunal", "12345");
    Employee worker2;
    worker2.setSalary(54000, "Kunal", "12345");

    cout << "The salary of Emloyee 1 is " << worker1.getSalary("Kunal", "12345") << endl;
    cout << "The salary of Emloyee 2 is " << worker2.getSalary("Kunal", "12345") << endl;


    

    return 0;
}