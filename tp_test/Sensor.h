#ifndef SENSOR_H
#define SENSOR_H

#include <string>

using namespace std;

class Sensor {

private:
	string sensorId;
	string model;
	string location;
	int installationYear;
	double samplingRateHz;
	bool isOutOfOrder;

public:
	Sensor();
	Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, bool isOutOfOrder);
	Sensor(const Sensor& other);

	string getSensorId() const;
	string getModel() const;
	string getLocation() const;
	int getInstallationYear() const;
	double getSamplingRateHz() const;
	bool getIsOutOfOrder() const;

	void setSensorId(string sensorId);
	void setModel(string model);
	void setLocation(string location);
	void setInstallationYear(int installationYear);
	void setSamplingRateHz(double samplingRateHz);
	void setIsOutOfOrder(bool isOutOfOrder);
};

#endif
