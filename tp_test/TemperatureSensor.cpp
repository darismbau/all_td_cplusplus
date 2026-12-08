#include "TemperatureSensor.h"

using namespace std;

TemperatureSensor::TemperatureSensor() : Sensor() {
	this->measurementRange = 0;
}

TemperatureSensor::TemperatureSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int measurementRange)
	: Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder) {
	this->measurementRange = measurementRange;
}

TemperatureSensor::TemperatureSensor(const TemperatureSensor& other) : Sensor(other) {
	this->measurementRange = other.measurementRange;
}

TemperatureSensor::~TemperatureSensor() {
}

int TemperatureSensor::getMeasurementRange() const {
	return measurementRange;
}

void TemperatureSensor::setMeasurementRange(int measurementRange) {
	this->measurementRange = measurementRange;
}

string TemperatureSensor::getType() const {
	return "temperature";
}

void TemperatureSensor::printInfo() const {
	Sensor::printInfo();
	cout << "Measurement range : " << measurementRange << endl;
}
