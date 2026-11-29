#include <iostream>
using namespace std;

double calculation(double p, double V, double S, double C) {
    double ans =  p * V * V * S * C * 0.5;
    return ans;
}

int main() {

    double L, S, V, p, C;

    cout << "Ïëîùàäü êðûëà S: ";
    cin >> S;

    cout << "Ñêîðîñòü ïîëåòà V: ";
    cin >> V;

    cout << "Ïëîòíîñòü âîçäóõà p: ";
    cin >> p;

    cout << "Êîýôôèöèåíò ñîïðîòèâëåíèÿ C: ";
    cin >> C;

    L = calculation(p, V, S, C);
    cout << "àýðîäèíàìè÷åñêîå ñîïðîòèâëåíèå L: " << L;
    return 0;
}
