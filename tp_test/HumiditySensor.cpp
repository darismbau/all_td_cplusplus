#include "HumiditySensor.h"

using namespace std;

HumiditySensor::HumiditySensor() : Sensor() {
	this->accuracyPercent = 0;
}

HumiditySensor::HumiditySensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int accuracyPercent)
	: Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder) {
	this->accuracyPercent = accuracyPercent;
}

HumiditySensor::HumiditySensor(const HumiditySensor& other) : Sensor(other) {
	this->accuracyPercent = other.accuracyPercent;
}

HumiditySensor::~HumiditySensor() {
}

int HumiditySensor::getAccuracyPercent() const {
	return accuracyPercent;
}

void HumiditySensor::setAccuracyPercent(int accuracyPercent) {
	this->accuracyPercent = accuracyPercent;
}
