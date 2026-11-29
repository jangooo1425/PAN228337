#include <iostream>

using namespace std;

class Gyroscope {
private:
    double angularVelocity;
    bool calibrationRequired;

public:
    Gyroscope(double av, bool calibRequired)
        : angularVelocity(av), calibrationRequired(calibRequired) {
    }

    void calibrate() {
        calibrationRequired = false;
    }

    void printStatus() {
        cout << "Speed: " << angularVelocity << " deg/s | Calibration "
            << (calibrationRequired ? "required" : "not required") << endl;
    }
};

int main() {
    Gyroscope g1(120.5, true);

    g1.printStatus();
    g1.calibrate();
    g1.printStatus();

    return 0;
}