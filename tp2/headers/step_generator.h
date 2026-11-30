#ifndef STEP_GENERATOR_H
#define STEP_GENERATOR_H

#include <vector>
#include "time_series_generator.h"

// Série temporelle issue d'une fonction de saut (0, 100)
class StepGenerator : public TimeSeriesGenerator
{
public:
    StepGenerator(int seed);

    std::vector<double> generateTimeSeries(int size) override;
};

#endif
