#ifndef SIN_WAVE_GENERATOR_H
#define SIN_WAVE_GENERATOR_H

#include <vector>
#include "time_series_generator.h"

// Série temporelle f(x) = A * sin(omega * x + phi)
class SinWaveGenerator : public TimeSeriesGenerator
{
private:
    double amplitude; // A
    double frequency; // omega
    double phase;     // phi (phase initiale)

public:
    SinWaveGenerator(double amplitude, double frequency, double phase);

    std::vector<double> generateTimeSeries(int size) override;
};

#endif
