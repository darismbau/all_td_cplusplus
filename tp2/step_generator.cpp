#include <random>
#include "headers/step_generator.h"

using namespace std;

StepGenerator::StepGenerator(int seed) : TimeSeriesGenerator(seed) {}

// À chaque instant : avec une probabilité de 50 %, on choisit un entier
// aléatoire entre 0 et 100, sinon on garde la valeur de l'instant précédent.
// Le premier instant vaut 0.
vector<double> StepGenerator::generateTimeSeries(int size)
{
    mt19937 generator(seed);
    bernoulli_distribution change(0.5);
    uniform_int_distribution<int> newValue(0, 100);

    vector<double> series;
    series.reserve(size);

    for (int i = 0; i < size; i++)
    {
        if (i == 0)
        {
            series.push_back(0);
        }
        else if (change(generator))
        {
            series.push_back(newValue(generator));
        }
        else
        {
            series.push_back(series[i - 1]);
        }
    }
    return series;
}
