#include "Sensor.h"

using namespace std;

Sensor::Sensor() {
	this->sensorId = "";
	this->model = "";
	this->location = "";
	this->installationYear = 0;
	this->samplingRateHz = 0.0;
	this->powerDrawMw = 0.0;
	this->isOutOfOrder = false;
}

Sensor::Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder) {
	this->sensorId = sensorId;
	this->model = model;
	this->location = location;
	this->installationYear = installationYear;
	this->samplingRateHz = samplingRateHz;
	this->powerDrawMw = powerDrawMw;
	this->isOutOfOrder = isOutOfOrder;
}

Sensor::Sensor(const Sensor& other) {
	this->sensorId = other.sensorId;
	this->model = other.model;
	this->location = other.location;
	this->installationYear = other.installationYear;
	this->samplingRateHz = other.samplingRateHz;
	this->powerDrawMw = other.powerDrawMw;
	this->isOutOfOrder = other.isOutOfOrder;
}

Sensor::~Sensor() {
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

double Sensor::getPowerDrawMw() const {
	return powerDrawMw;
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

void Sensor::setPowerDrawMw(double powerDrawMw) {
	this->powerDrawMw = powerDrawMw;
}

void Sensor::setIsOutOfOrder(bool isOutOfOrder) {
	this->isOutOfOrder = isOutOfOrder;
}

void Sensor::calibrate() const {
	if (isOutOfOrder) {
		cout << "Sensor " << sensorId << " is out of order" << endl;
	} else {
		cout << "Calibrating sensor " << sensorId << " at " << samplingRateHz << " Hz" << endl;
	}
}

string Sensor::getType() const {
	return "unknown";
}

void Sensor::printInfo() const {
	cout << "Sensor of " << getType() << " type:" << endl;
	cout << "Sensor id : " << sensorId << endl;
	cout << "Model : " << model << endl;
	cout << "Location : " << location << endl;
	cout << "Installed in : " << installationYear << endl;
	cout << "Sampling rate : " << samplingRateHz << "Hz" << endl;
	cout << "Power draw : " << powerDrawMw << " mW" << endl;
	if (isOutOfOrder) {
		cout << "This sensor is out of order" << endl;
	} else {
		cout << "This sensor is working" << endl;
	}
}
