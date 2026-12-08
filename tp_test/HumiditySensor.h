#ifndef HUMIDITYSENSOR_H
#define HUMIDITYSENSOR_H

#include "Sensor.h"

class HumiditySensor : public Sensor {

private:
	int accuracyPercent;

public:
	HumiditySensor();
	HumiditySensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int accuracyPercent);
	HumiditySensor(const HumiditySensor& other);
	~HumiditySensor();

	int getAccuracyPercent() const;
	void setAccuracyPercent(int accuracyPercent);
};

#endif
