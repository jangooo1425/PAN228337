#include <iostream>
using namespace std;

int main() {

    double m, L, D, T, g, a, ay;
    g = 9.81;

    cout << "Ìàññà ñàìîëåòà M(êã): ";
    cin >> m;

    cout << "Ïîäúåìíàÿ ñèëó L(Í): ";
    cin >> L;

    cout << "Ñèëà ñîïðîòèâëåíèÿ D(Í): ";
    cin >> D;

    cout << "Òÿãà äâèãàòåëÿ T(Í): ";
    cin >> T;

    a = (T - D) / m;
    ay = (L - m * g) / m;

    cout << "Ãîðèçîíòàëüíîå óñêîðåíèå à: " << a << endl;
    cout << "Âåðòèêàëüíîå óñêîðåíèå ày : " << ay;


    return 0;
}
