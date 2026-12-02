#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

// Jeu de données de séries temporelles.
// Toutes les séries sont stockées les unes après les autres dans "data" :
// la série numéro i occupe les cases [i * maxLength, (i + 1) * maxLength[.
class TimeSeriesDataset
{
private:
    bool znormalize;         // true : chaque série ajoutée est normalisée (Z-normalisation)
    bool isTrain;            // true : jeu d'entraînement, false : jeu de test
    std::vector<double> data; // valeurs de toutes les séries, à la suite
    std::vector<int> labels;  // classe de chaque série
    int maxLength;            // longueur d'une série dans "data"
    int numberOfSamples;      // nombre de séries dans le jeu de données

public:
    TimeSeriesDataset(bool znormalize, bool isTrain, int maxLength);

    // Ajoute une série et sa classe. Normalise la série si znormalize est true.
    // Une série plus courte que maxLength est complétée par des 0.
    // Retourne false (rien n'est ajouté) si la série est plus longue que maxLength.
    bool addTimeSeries(const std::vector<double> &series, int label);

    // Z-normalisation : (x - moyenne) / écart type
    static std::vector<double> zNormalize(const std::vector<double> &series);

    bool isTrainSet() const;
    int getMaxLength() const;
    int getNumberOfSamples() const;
    int getLabel(int index) const;
    std::vector<double> getTimeSeries(int index) const;
};

#endif
