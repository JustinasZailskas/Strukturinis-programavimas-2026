#include <iostream>

using namespace std;

void addPoints(int* points, int amount) {
    if (points != nullptr) {
        *points += amount;
    }
}

void printPoints(const int* points, int n) {
    for (int i = 0; i < n; i++) {
        cout << points[i] << " ";
    }
    cout << endl;
}
int main() {
    int points = 18;
    int* p = &points;

    const int N = 5;
    int scoredPoints[N] = {14,21,13,24,15};

    // cout <<"Reiksme: "<< points << endl;
    // cout <<"Per rodykle: "<<*p<< endl;
    // *p = 20;
    // cout <<"Po *p=20 "<<*p<<" "<<points<< endl;
    // addPoints(&points, 5);
    // cout <<"Po funkcijos "<<*p<<" "<<points<< endl;

    printPoints(scoredPoints, N);
    return 0;
}