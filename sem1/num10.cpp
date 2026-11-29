#include <iostream>
#include <iomanip>
#include <clocale>
#include <cmath>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const double g = 9.81;
    const double rho = 1.225;
    const double V = 80.0;

    double m;
    double S;
    double CL;
    double h;

    double Tmin;
    double Tmax;
    double dT;

    cout << "Ââåäèòå ìàññó m (êã): ";
    cin >> m;

    cout << "Ââåäèòå ïëîùàäü êðûëà S (ì^2): ";
    cin >> S;

    cout << "Ââåäèòå êîýôôèöèåíò ïîäú¸ìíîé ñèëû CL: ";
    cin >> CL;

    cout << "Ââåäèòå íàáèðàåìóþ âûñîòó h (ì): ";
    cin >> h;

    cout << "Ââåäèòå Tmin (Í): ";
    cin >> Tmin;

    cout << "Ââåäèòå Tmax (Í): ";
    cin >> Tmax;

    cout << "Ââåäèòå øàã dT (Í): ";
    cin >> dT;

    double L = 0.5 * rho * V * V * S * CL;
    double ay = (L - m * g) / m;

    double tMin = -1;
    double Tbest = Tmin;

    cout << fixed << setprecision(2);

    for (double T = Tmin; T <= Tmax; T += dT) {
        double a = (T - 0) / m;
        double ay2 = ay + a;
        double t = sqrt(2.0 * h / ay2);

        if (tMin < 0 || t < tMin) {
            tMin = t;
            Tbest = T;
        }
    }

    cout << "Îïòèìàëüíàÿ òÿãà: T = " << Tbest << " Í" << endl;
    cout << "Âðåìÿ íàáîðà âûñîòû: t = " << tMin << " ñ" << endl;

    return 0;
}
