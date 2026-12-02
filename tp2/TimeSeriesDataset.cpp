#include <cmath>
#include <iostream>
#include "headers/TimeSeriesDataset.h"

using namespace std;

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain, int maxLength)
    : znormalize(znormalize), isTrain(isTrain), maxLength(maxLength), numberOfSamples(0)
{
}

// x = (x - mu) / sigma, avec mu la moyenne et sigma l'écart type de la série.
// Si sigma = 0 (série constante), tous les éléments valent 0.
vector<double> TimeSeriesDataset::zNormalize(const vector<double> &series)
{
    vector<double> result(series.size(), 0.0);
    if (series.empty())
    {
        return result;
    }

    double mean = 0.0;
    for (double value : series)
    {
        mean += value;
    }
    mean /= series.size();

    double variance = 0.0;
    for (double value : series)
    {
        variance += (value - mean) * (value - mean);
    }
    variance /= series.size();
    double stddev = sqrt(variance);

    if (stddev == 0.0)
    {
        return result;
    }
    for (size_t i = 0; i < series.size(); i++)
    {
        result[i] = (series[i] - mean) / stddev;
    }
    return result;
}

bool TimeSeriesDataset::addTimeSeries(const vector<double> &series, int label)
{
    if (static_cast<int>(series.size()) > maxLength)
    {
        cout << "Time series too long (" << series.size()
             << " > maxLength = " << maxLength << "): not added." << endl;
        return false;
    }

    vector<double> toAdd = znormalize ? zNormalize(series) : series;
    toAdd.resize(maxLength, 0.0); // complète avec des 0 si la série est plus courte

    data.insert(data.end(), toAdd.begin(), toAdd.end());
    labels.push_back(label);
    numberOfSamples++;
    return true;
}

bool TimeSeriesDataset::isTrainSet() const
{
    return isTrain;
}

int TimeSeriesDataset::getMaxLength() const
{
    return maxLength;
}

int TimeSeriesDataset::getNumberOfSamples() const
{
    return numberOfSamples;
}

int TimeSeriesDataset::getLabel(int index) const
{
    return labels[index];
}

vector<double> TimeSeriesDataset::getTimeSeries(int index) const
{
    auto begin = data.begin() + static_cast<long>(index) * maxLength;
    return vector<double>(begin, begin + maxLength);
}
