//Answer 1:-
//Why is operator+ written with the word const at the end?
//We have written const at the end so we could make sure the caller doesn;t get modified
//Answer 2:-
//Why is operator<< a friend function and not a member of Weight?
//What i think the logic behind this is sometimes we want to make a function that has access to class but we don't want to allow it 
//to access the private members or private functions of the class so here we use friend so that it can use functions that are public
#include <iostream>
using namespace std;
 
class Weight {
private:
    int kg;
    int grams;
    void fix();
public:
    Weight(int kg = 0, int grams = 0);
    Weight operator+(const Weight &w) const;
    friend ostream& operator<<(ostream &out, const Weight &w);
};
 //Fix Function
void Weight::fix() {
    kg = kg +grams/1000;                          // (a)
    grams =grams%1000;                            // (b)
}
 // Constructor
Weight::Weight(int kg, int grams) {
    this->kg = kg;
    this->grams= grams;                            // (c)
    fix();
}
//Addition 
Weight Weight::operator+(const Weight &w) const {       // (d)
    Weight result(kg + w.kg,w.grams+grams);          // (e)
    return result;
};
 
ostream & operator<<(ostream &out, const Weight &w) {   // (f)
    out << w.kg << " kg " << w.grams << " g";
    return out;                                    // (g)
}
 
int main() {
    Weight rice(5, 750);
    Weight sugar(2, 400);
    Weight flour(0, 2500);
    cout << "Rice: " << rice << endl;
    cout << "Sugar: " << sugar << endl;
    cout << "Flour: " << flour << endl;
    cout << "Rice + Sugar = " << rice + sugar << endl;
    Weight total = rice + sugar + flour;
    cout << "Total = " << total << endl;
    return 0;
}