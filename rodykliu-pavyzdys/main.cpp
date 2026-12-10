#include <iostream>

using namespace std;

void addPoints(int* points, int amount) {
    if (points != nullptr) {
        *points += amount;
    }
}

int main() {
    int points = 18;
    int* p = &points;

    cout <<"Reiksme: "<< points << endl;
    cout <<"Per rodykle: "<<*p<< endl;

    *p = 20;

    cout <<"Po *p=20 "<<*p<<" "<<points<< endl;

    addPoints(&points, 5);

    cout <<"Po funkcijos "<<*p<<" "<<points<< endl;

    return 0;
}