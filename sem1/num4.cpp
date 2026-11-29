#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double h, ay, t;
    h = 0;
    ay = 0;

    while (h <= 0) {
        cout << "Ââåäèòå âûñîòó h (ì): ";
        cin >> h;
    }

    while (ay <= 0) {
        cout << "Ââåäèòå óñêîðåíèå ay (ì/ñ^2): ";
        cin >> ay;
    }

    t = sqrt(2 * h / ay);
    cout << "Âðåìÿ t (ñ): " << t;

    return 0;
}
