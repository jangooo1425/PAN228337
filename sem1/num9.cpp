#include <iostream>
#include <iomanip>
#include <clocale>

using namespace std;

struct Aircraft {
    double m;
    double S;
    double T;
    double CL;
    double CD;
};

int main() {
    setlocale(LC_ALL, "Russian");

    const double g = 9.81;
    const double rho = 1.225;
    const double V = 80.0;

    int N;

    cout << "Ââåäèòå êîëè÷åñòâî ñàìîë¸òîâ N: ";
    cin >> N;

    Aircraft planes[10];

    for (int i = 0; i < N; i++) {
        cout << "Ñàìîë¸ò " << (i + 1) << ":" << endl;

        cout << "  ìàññà m (êã): ";
        cin >> planes[i].m;

        cout << "  ïëîùàäü êðûëà S (ì^2): ";
        cin >> planes[i].S;

        cout << "  òÿãà T (Í): ";
        cin >> planes[i].T;

        cout << "  êîýôôèöèåíò ïîäú¸ìíîé ñèëû CL: ";
        cin >> planes[i].CL;

        cout << "  êîýôôèöèåíò ñîïðîòèâëåíèÿ CD: ";
        cin >> planes[i].CD;
    }

    cout << fixed << setprecision(2);

    cout << "| " << setw(3) << "¹" << " | "
        << setw(12) << "Ïîäú¸ìíàÿ, Í" << " | "
        << setw(12) << "Ñîïðîòèâë., Í" << " | "
        << setw(14) << "Óñêîðåíèå, ì/ñ^2" << " |" << endl;

    double L;
    double D;
    double a;
    double aMax = 0;
    int bestIndex = 0;

    for (int i = 0; i < N; i++) {
        L = 0.5 * rho * V * V * planes[i].S * planes[i].CL;
        D = 0.5 * rho * V * V * planes[i].S * planes[i].CD;
        a = (planes[i].T - D) / planes[i].m;

        cout << "| " << setw(3) << (i + 1) << " | "
            << setw(12) << L << " | "
            << setw(12) << D << " | "
            << setw(14) << a << " |" << endl;

        if (a > aMax) {
            aMax = a;
            bestIndex = i;
        }
    }

    cout << "Íàèáîëüøåå óñêîðåíèå ó ñàìîë¸òà " << (bestIndex + 1) << ": a = " << aMax << " ì/ñ^2" << endl;

    return 0;
}
