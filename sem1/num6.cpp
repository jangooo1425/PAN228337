#include <iostream>
#include <iomanip>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int N = 5;

    double V[N] = { 62, 78, 83, 91, 74 };
    double rho[N] = { 1.190, 1.105, 1.045, 0.975, 1.150 };

    double S = 16.2;
    double CL = 0.50;

    double L;

    cout << fixed << setprecision(2);

    cout << "| " << setw(3) << "Øàã" << " | "
        << setw(8) << "Ñêîðîñòü" << " | "
        << setw(9) << "Ïëîòíîñòü" << " | "
        << setw(14) << "Ïîäú¸ìíàÿ ñèëà" << " |" << endl;

    for (int i = 0; i < N; i++) {
        L = 0.5 * rho[i] * V[i] * V[i] * S * CL;

        cout << "| " << setw(3) << (i + 1) << " | "
            << setw(8) << V[i] << " | "
            << setw(9) << rho[i] << " | "
            << setw(14) << L << " |" << endl;
    }

    return 0;
}
