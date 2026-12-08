#include "Sensor.h"
#include "TemperatureSensor.h"
#include "HumiditySensor.h"
#include "WindSensor.h"

using namespace std;

int main() {
	Sensor s1("snr-0031", "DHT22", "Toit - mat nord", 2021, 0.5, 12, false);
	s1.printInfo();
	s1.calibrate();
	cout << endl;

	TemperatureSensor t1("tmp-0001", "PT100", "Salle serveur", 2023, 2, 5, false, 150);
	t1.printInfo();
	t1.calibrate();
	cout << endl;

	HumiditySensor h1("hum-0001", "SHT31", "Serre", 2022, 1, 3, true, 2);
	h1.printInfo();
	h1.calibrate();
	cout << endl;

	WindSensor w1("wnd-0001", "WS-200", "Toit - mat sud", 2020, 4, 20, false, 3);
	WindSensor w2(w1);
	w2.printInfo();
	cout << endl;

	Sensor* p = &t1;
	p->printInfo();

	return 0;
}
