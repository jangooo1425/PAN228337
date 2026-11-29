#include <iostream>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    double m;
    double L;
    double g = 9.81;
    double ay;

    cout << "Ââåäèòå ìàññó m (êã): ";
    cin >> m;

    cout << "Ââåäèòå ïîäú¸ìíóþ ñèëó L (Í): ";
    cin >> L;

    ay = (L - m * g) / m;

    if (ay > 0.5) {
        cout << "Ðåæèì: íàáîð âûñîòû" << endl;
    }
    else if (ay >= 0) {
        cout << "Ðåæèì: ãîðèçîíòàëüíûé ïîë¸ò" << endl;
    }
    else {
        cout << "Ðåæèì: ñíèæåíèå" << endl;
    }

    return 0;
}
