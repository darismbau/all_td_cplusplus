#ifndef TIME_SERIES_GENERATOR_H
#define TIME_SERIES_GENERATOR_H

#include <vector>

class TimeSeriesGenerator
{
protected:
    int seed;

public:
    // Constructeur par défaut : seed = 0
    TimeSeriesGenerator();
    // Constructeur paramétré
    TimeSeriesGenerator(int seed);
    virtual ~TimeSeriesGenerator();

    // Prend la taille de la série et retourne la série générée
    virtual std::vector<double> generateTimeSeries(int size) = 0;

    // Imprime la série donnée en paramètre
    static void printTimeSeries(const std::vector<double> &timeSeries);
};

#endif
