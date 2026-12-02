#include <cmath>
#include "headers/sin_wave_generator.h"

using namespace std;

SinWaveGenerator::SinWaveGenerator(double amplitude, double frequency, double phase)
    : TimeSeriesGenerator(), amplitude(amplitude), frequency(frequency), phase(phase)
{
}

// x prend les valeurs 0, 1, ..., size - 1
vector<double> SinWaveGenerator::generateTimeSeries(int size)
{
    vector<double> series;
    series.reserve(size);

    for (int x = 0; x < size; x++)
    {
        series.push_back(amplitude * sin(frequency * x + phase));
    }
    return series;
}
