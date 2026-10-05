#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double h, ay, t;
    h = 0;
    ay = 0;

    while (h <= 0) {
        cout << "¬ведите высоту h (м): ";
        cin >> h;
    }

    while (ay <= 0) {
        cout << "¬ведите ускорение ay (м/с^2): ";
        cin >> ay;
    }

    t = sqrt(2 * h / ay);
    cout << "¬рем€ t (с): " << t;

    return 0;
}