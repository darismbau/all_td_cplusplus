#include <iostream>
#include "headers/time_series_generator.h"

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator() : seed(0) {}

TimeSeriesGenerator::TimeSeriesGenerator(int seed) : seed(seed) {}

TimeSeriesGenerator::~TimeSeriesGenerator() {}

void TimeSeriesGenerator::printTimeSeries(const vector<double> &timeSeries)
{
    for (double value : timeSeries)
    {
        cout << value << " ";
    }
    cout << endl;
}
