#include <iostream>
using namespace std;

double calculation(double p, double V, double S, double C) {
    double ans =  p * V * V * S * C * 0.5;
    return ans;
}

int main() {

    double L, S, V, p, C;

    cout << "Площадь крыла S: ";
    cin >> S;

    cout << "Скорость полета V: ";
    cin >> V;

    cout << "Плотность воздуха p: ";
    cin >> p;

    cout << "Коэффициент сопротивления C: ";
    cin >> C;

    L = calculation(p, V, S, C);
    cout << "аэродинамическое сопротивление L: " << L;
    return 0;
}