#include <random>
#include "headers/step_generator.h"

using namespace std;

StepGenerator::StepGenerator(int seed) : TimeSeriesGenerator(seed) {}

vector<double> StepGenerator::generateTimeSeries(int size)
{
    mt19937 generator(seed);

    vector<double> series;
    series.reserve(size);

    for (int i = 0; i < size; i++)
    {
        if (i == 0)
        {
            series.push_back(0);
        }
        else
        {
            series.push_back(series[i - 1]);
        }
    }
    return series;
}
