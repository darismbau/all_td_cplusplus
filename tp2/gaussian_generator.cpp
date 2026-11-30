#include <cmath>
#include <random>
#include "headers/gaussian_generator.h"

using namespace std;

GaussianGenerator::GaussianGenerator(int seed, double mean, double stddev)
    : TimeSeriesGenerator(seed), mean(mean), stddev(stddev)
{
}

// Box-Muller : à partir de deux valeurs uniformes u1, u2 dans ]0, 1],
//   z = sqrt(-2 ln(u1)) * cos(2 pi u2)
// suit une loi normale centrée réduite. On la ramène à N(mean, stddev^2)
// avec mean + stddev * z.
vector<double> GaussianGenerator::generateTimeSeries(int size)
{
    const double pi = acos(-1.0);
    mt19937 generator(seed);
    uniform_real_distribution<double> uniform(0.0, 1.0);

    vector<double> series;
    series.reserve(size);

    for (int i = 0; i < size; i++)
    {
        // 1 - uniform(...) est dans ]0, 1] : évite log(0)
        double u1 = 1.0 - uniform(generator);
        double u2 = uniform(generator);
        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * pi * u2);
        series.push_back(mean + stddev * z);
    }
    return series;
}
