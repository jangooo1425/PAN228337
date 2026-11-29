#include <iostream>
using namespace std;
int main() {
    double L, S, V, p, C;
    cout << "Ââåäèòå ïëîùàäü êðûëà S(ì/ñ^2): ";
    cin >> S;

    cout << "Ââåäèòå ñêîðîñòü ïîëåòà V(ì/ñ): ";
    cin >> V;

    cout << "Ââåäèòå ïëîòíîñòü âîçäóõà p(êã/ì^3): ";
    cin >> p;

    cout << "Ââåäèòå êîýôôèöèåíò ïîäúåìíîé ñèëû C: ";
    cin >> C;

    L = 0.5 * p * V * V * S * C;
    cout << "Ïîäúåìíàÿ ñèëà L: " << L;
    return 0;
}
