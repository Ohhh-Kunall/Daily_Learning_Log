#include <iostream>
#include <string>
#include <memory>
using namespace std;

class Student{
    private:
    string name;
    unique_ptr<int[]> grades;
    int numGrades;

    public:
        Student(string n, int num)
        : name(n), numGrades(num), grades(make_unique<int[]>(num)){}
        
        void setGrades(int index, int value){
            grades[index] = value;
        }

        void display(){
            cout << "Student: " << name << "\ngrades: ";
            for(int i = 0; i < numGrades; i++){
                cout << grades[i] << " ";
            }
            cout << endl;
        }

            

};

int main(){
    Student st1("Kunal", 5);
    st1.setGrades(0, 75);
    st1.setGrades(1, 85);
    st1.setGrades(2, 98);
    st1.setGrades(3, 92);
    st1.setGrades(4, 79);
    st1.display();

    return 0;
}