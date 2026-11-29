#include <iostream>
using namespace std;

struct Plane {
    string name;
    double m, S, T, Cl, Cd, L, D, ax, ay, t;
};

int main() {

    double p, V, h, g;
    g = 9.81;

    cout << "Ïëîòíîñòü âîçäóõà p (êã/ì^3): ";
    cin >> p;
    cout << "Ñêîðîñòü ïîëåòà V (ì/ñ): ";
    cin >> V;
    cout << "Âûñîòà h (ì): ";
    cin >> h;

    Plane planes[3];

    for (int i = 0; i < 3; i++) {
        cout << "Ñàìîëåò: " << i + 1 << endl;
        cout << "Ìàññà m (êã): ";
        cin >> planes[i].m;
        cout << "Ïëîùàäü êðûëà S (ì^2): ";
        cin >> planes[i].S;
        cout << "Òÿãà T (Í): ";
        cin >> planes[i].T;
        cout << "Êîýôôèöèåíò ïîäúåìíîé ñèëû Cl: ";
        cin >> planes[i].Cl;
        cout << "Êîýôôèöèåíò ñîïðîòèâëåíèÿ Cd: ";
        cin >> planes[i].Cd;
    }

    for (int i = 0; i < 3; i++) {

        planes[i].L = 0.5 * p * V * V * planes[i].S * planes[i].Cl;
        planes[i].D = 0.5 * p * V * V * planes[i].S * planes[i].Cd;

        planes[i].ax = (planes[i].T - planes[i].D) / planes[i].m;

        planes[i].ay = (planes[i].L - planes[i].m * g) / planes[i].m;

        cout << " Ñàìîëåò: " << planes[i].name << endl;
        cout << "  Ïîäúåìíàÿ ñèëà L (Í): " << planes[i].L;
        cout << "  Ñîïðîòèâëåíèå D (Í):  " << planes[i].D;
        cout << "  Ãîðèç. óñêîðåíèå (ì/ñ^2): " << planes[i].ax;
        cout << "  Âåðò. óñêîðåíèå (ì/ñ^2):  " << planes[i].ay;
    }

    return 0;
}
