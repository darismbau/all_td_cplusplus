#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include <vector>
#include "time_series_generator.h"

// Série temporelle issue d'une distribution gaussienne (méthode de Box-Muller)
class GaussianGenerator : public TimeSeriesGenerator
{
private:
    double mean;
    double stddev; // écart type

public:
    GaussianGenerator(int seed, double mean, double stddev);

    std::vector<double> generateTimeSeries(int size) override;
};

#endif
