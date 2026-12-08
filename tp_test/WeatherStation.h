#ifndef WEATHERSTATION_H
#define WEATHERSTATION_H

class WeatherStation {
	private:
		string name;
		static int MAX_SENSORS;
		vector<Sensor*> sensors;
}

#endif
