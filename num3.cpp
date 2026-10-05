#include <iostream>
using namespace std;

int main() {

    double m, L, D, T, g, a, ay;
    g = 9.81;

    cout << "Масса самолета M(кг): ";
    cin >> m;

    cout << "Подъемная силу L(Н): ";
    cin >> L;

    cout << "Сила сопротивления D(Н): ";
    cin >> D;

    cout << "Тяга двигателя T(Н): ";
    cin >> T;

    a = (T - D) / m;
    ay = (L - m * g) / m;

    cout << "Горизонтальное ускорение а: " << a << endl;
    cout << "Вертикальное ускорение аy : " << ay;


    return 0;
}