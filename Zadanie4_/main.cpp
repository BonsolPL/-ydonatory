#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x;
    cout << "Podaj wartosc x=";
    cin >> x;

    double y;

    if (x < -2)
        y = 2 * x + 3;
    else if (x <= 2)
        y = pow(x, 2);
    else
        y = 2 * x - 3;

    cout << "Dla x=" << x << " wartosc y=" << y << endl;

    return 0;
}

