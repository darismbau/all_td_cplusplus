#ifndef WINDSENSOR_H
#define WINDSENSOR_H

#include "Sensor.h"

class WindSensor : public Sensor {

private:
	int bladeCount;

public:
	WindSensor();
	WindSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int bladeCount);
	WindSensor(const WindSensor& other);
	~WindSensor();

	int getBladeCount() const;
	void setBladeCount(int bladeCount);
};

#endif
