#include "Sensor.h"

using namespace std;

Sensor::Sensor() {
	this->sensorId = "";
	this->model = "";
	this->location = "";
	this->installationYear = 0;
	this->samplingRateHz = 0.0;
	this->isOutOfOrder = false;
}

Sensor::Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, bool isOutOfOrder) {
	this->sensorId = sensorId;
	this->model = model;
	this->location = location;
	this->installationYear = installationYear;
	this->samplingRateHz = samplingRateHz;
	this->isOutOfOrder = isOutOfOrder;
}

Sensor::Sensor(const Sensor& other) {
	this->sensorId = other.sensorId;
	this->model = other.model;
	this->location = other.location;
	this->installationYear = other.installationYear;
	this->samplingRateHz = other.samplingRateHz;
	this->isOutOfOrder = other.isOutOfOrder;
}

string Sensor::getSensorId() const {
	return sensorId;
}

string Sensor::getModel() const {
	return model;
}

string Sensor::getLocation() const {
	return location;
}

int Sensor::getInstallationYear() const {
	return installationYear;
}

double Sensor::getSamplingRateHz() const {
	return samplingRateHz;
}

bool Sensor::getIsOutOfOrder() const {
	return isOutOfOrder;
}

void Sensor::setSensorId(string sensorId) {
	this->sensorId = sensorId;
}

void Sensor::setModel(string model) {
	this->model = model;
}

void Sensor::setLocation(string location) {
	this->location = location;
}

void Sensor::setInstallationYear(int installationYear) {
	this->installationYear = installationYear;
}

void Sensor::setSamplingRateHz(double samplingRateHz) {
	this->samplingRateHz = samplingRateHz;
}

void Sensor::setIsOutOfOrder(bool isOutOfOrder) {
	this->isOutOfOrder = isOutOfOrder;
}
