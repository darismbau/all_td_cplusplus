#include "WindSensor.h"

using namespace std;

WindSensor::WindSensor() : Sensor() {
	this->bladeCount = 0;
}

WindSensor::WindSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int bladeCount)
	: Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder) {
	this->bladeCount = bladeCount;
}

WindSensor::WindSensor(const WindSensor& other) : Sensor(other) {
	this->bladeCount = other.bladeCount;
}

WindSensor::~WindSensor() {
}

int WindSensor::getBladeCount() const {
	return bladeCount;
}

void WindSensor::setBladeCount(int bladeCount) {
	this->bladeCount = bladeCount;
}
