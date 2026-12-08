#ifndef SENSOR_H
#define SENSOR_H

#include <iostream>
#include <string>

using namespace std;

class Sensor {

private:
	string sensorId;
	string model;
	string location;
	int installationYear;
	double samplingRateHz;
	double powerDrawMw;
	bool isOutOfOrder;

public:
	Sensor();
	Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder);
	Sensor(const Sensor& other);
	virtual ~Sensor();

	string getSensorId() const;
	string getModel() const;
	string getLocation() const;
	int getInstallationYear() const;
	double getSamplingRateHz() const;
	double getPowerDrawMw() const;
	bool getIsOutOfOrder() const;

	void setSensorId(string sensorId);
	void setModel(string model);
	void setLocation(string location);
	void setInstallationYear(int installationYear);
	void setSamplingRateHz(double samplingRateHz);
	void setPowerDrawMw(double powerDrawMw);
	void setIsOutOfOrder(bool isOutOfOrder);

	void calibrate() const;
	virtual string getType() const;
	virtual void printInfo() const;
};

#endif
