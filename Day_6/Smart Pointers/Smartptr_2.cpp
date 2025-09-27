#include <iostream>
#include <string>
#include <memory>
using namespace std;

class Book{
    private:
        string title;
        unique_ptr<int[]>reviews;
        int numReviews;
    public:
        Book(string t, int num): title(t), numReviews(num), reviews(make_unique<int[]>(num)){}

        void setRev(int indice, int score){
            reviews[indice] = score;
        }

        void displayRev(){
           cout << "Book: " << title << "\nReviews: ";
           for (int i = 0; i < numReviews; i++){
                cout << reviews[i] << " ";
           }
        }
};

int main(){

    Book obj1("Kunal and AGI", 5);
    obj1.setRev(0, 4);
    obj1.setRev(1, 3);
    obj1.setRev(2, 5);
    obj1.setRev(3, 5);
    obj1.setRev(4, 4);

    obj1.displayRev();

    return 0;
}