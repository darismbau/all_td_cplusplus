#include <iostream>
#include <vector>
#include <map>

using namespace std;

// Force brute : pour chaque valeur pas encore traitée, on parcourt tout le
// vecteur pour la compter.
// Complexité : O(n^2) en temps, O(n) en mémoire (tableau "déjà traité").
void countFrequencyBruteForce(const vector<int> &numbers)
{
    vector<bool> alreadyCounted(numbers.size(), false);

    for (size_t i = 0; i < numbers.size(); i++)
    {
        if (alreadyCounted[i])
        {
            continue;
        }

        int count = 0;
        for (size_t j = i; j < numbers.size(); j++)
        {
            if (numbers[j] == numbers[i])
            {
                count++;
                alreadyCounted[j] = true;
            }
        }
        cout << numbers[i] << ": " << count << " times" << endl;
    }
}

// Optimal : un seul parcours, la map compte les occurrences de chaque valeur.
// Complexité : O(n log n) en temps (insertion dans la map), O(k) en mémoire
// avec k le nombre de valeurs distinctes.
map<int, int> countFrequencyOptimal(const vector<int> &numbers)
{
    map<int, int> frequencies;

    for (int number : numbers)
    {
        frequencies[number]++;
    }
    return frequencies;
}

int main()
{
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    // Test countFrequencyBruteForce
    cout << "Frequency (Brute-Force):" << endl;
    countFrequencyBruteForce(numbers);

    // Test countFrequencyOptimal
    cout << "\nFrequency (Optimal):" << endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for (const auto &entry : frequencyMapOptimal)
    {
        cout << entry.first << ": " << entry.second << " times" << endl;
    }

    return 0;
}
