#include <iostream>
#include <cmath>
using namespace std;

bool pierwsza(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int dol, gora;
    cout << "podaj dolna wartosc dol=";
    cin >> dol;
    cout << "podaj gorna wartosc gora=";
    cin >> gora;

    if (dol <= 1 || gora <= 1 || gora <= dol) {
        cout << "wartosci musza byc wieksze od 1 oraz wartosc gor musi byc wieksza od dol\n";
        return 0;
    }

    cout << "\nZnalezione liczby blizniacze to :\n";
    for (int i = dol; i <= gora - 2; i++)
        if (pierwsza(i) && pierwsza(i + 2))
            cout << i << "\t" << i + 2 << endl;

    return 0;
}

