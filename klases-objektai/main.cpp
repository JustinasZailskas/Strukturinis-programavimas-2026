#include <iostream>
#include <string>

using namespace std;

class Krepsininkas {
private:
    string vardas;
    string pavarde;
    int taskai = 0;
public:
    Krepsininkas(const string &vardas, const string &pavarde)
        : vardas(vardas), pavarde(pavarde) {
    };

    void gautiVardaPavarde() {
        cout << vardas <<" "<< pavarde;
    }

    void pridetiTasku(int kiekis) {
        if (kiekis >= 1 && kiekis <= 3) {
            taskai += kiekis;
        }
    }
    void anuluotiTaskus(int kiekis) {
        if (kiekis >= 1 && kiekis <= 3) {
            taskai -= kiekis;
        }
    }
    int gautiTaskus() const {
        return taskai;
    }
};

int main() {

    Krepsininkas zaidejas("Jonas", "Valanciunas");

    zaidejas.pridetiTasku(2);
    zaidejas.pridetiTasku(3);
    zaidejas.anuluotiTaskus(2);
    zaidejas.anuluotiTaskus(5);

    zaidejas.gautiVardaPavarde();
    cout << zaidejas.gautiTaskus() << endl;

    return 0;
}