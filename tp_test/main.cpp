#include "Sensor.h"
#include "TemperatureSensor.h"
#include "HumiditySensor.h"
#include "WindSensor.h"

using namespace std;

int main() {
	Sensor s1("snr-0031", "DHT22", "Toit - mat nord", 2021, 0.5, 12, false);
	TemperatureSensor t1("tmp-0001", "PT100", "Salle 101", 2023, 2, 5, false, 150);
	HumiditySensor h1("hum-0001", "SHT31", "Serre", 2022, 1, 3, true, 2);
	WindSensor w1("wnd-0001", "WS200", "Toit - mat sud", 2020, 4, 20, false, 3);

	s1.printInfo();
	s1.calibrate();
	cout << endl;

	t1.printInfo();
	t1.calibrate();
	cout << endl;

	h1.printInfo();
	h1.calibrate();
	cout << endl;

	w1.printInfo();
	w1.calibrate();
	cout << endl;

	Sensor s2;
	s2.setSensorId("snr-0099");
	cout << "Defaut + setter : " << s2.getSensorId() << endl;

	TemperatureSensor t2(t1);
	cout << "Copie de t1 : " << t2.getSensorId() << endl;

	return 0;
}
