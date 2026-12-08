#include "Sensor.h"

using namespace std;

int main() {
	Sensor s1("snr-OO31", "DHT22", "Toit - mat nord", 2021, 0.5, 12, false);

	s1.printInfo();
	s1.calibrate();

	return 0;
}
