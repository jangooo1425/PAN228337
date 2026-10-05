#include <iostream>
using namespace std;
int main() {
    double L, S, V, p, C;
    cout << "Введите площадь крыла S(м/с^2): ";
    cin >> S;

    cout << "Введите скорость полета V(м/с): ";
    cin >> V;

    cout << "Введите плотность воздуха p(кг/м^3): ";
    cin >> p;

    cout << "Введите коэффициент подъемной силы C: ";
    cin >> C;

    L = 0.5 * p * V * V * S * C;
    cout << "Подъемная сила L: " << L;
    return 0;
}