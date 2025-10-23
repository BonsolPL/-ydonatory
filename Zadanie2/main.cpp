#include <iostream>
using namespace std;

int main() {
    int suma = 0, licznik = 0, podzielna, ile = 0;
    cout << "Podaj liczbe, ktorej podzielnosc bedziesz badal=";
    cin >> podzielna;

    for (int i = 10; i <= 99; i++) {
        suma += i;
        licznik++;
    }

    double srednia = (double)suma / licznik;

    for (int i = 10; i <= 99; i++)
        if (i % podzielna == 0) ile++;

    cout << "suma to " << suma << endl;
    cout << "srednia to " << srednia << endl;
    cout << "ilosc liczb podzielnych przez " << podzielna << " to " << ile << endl;

    return 0;
}

