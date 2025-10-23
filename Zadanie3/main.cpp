#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int dlu;
    cout << "Podaj dlugosc linii dlu=";
    cin >> dlu;

    if (dlu < 2 || dlu > 20) {
        cout << "Dlugosc musi byc z zakresu 2–20\n";
        return 0;
    }

    int szerokosc = 40; 
    int wysokosc = 12 - dlu / 2; 

    for (int i = 0; i < wysokosc; i++) cout << endl;
    for (int i = 0; i < dlu; i++)
        cout << setw(szerokosc) << "**" << endl;

    return 0;
}

