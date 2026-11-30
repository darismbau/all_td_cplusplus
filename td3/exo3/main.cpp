#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

// Force brute : on teste toutes les paires (i, j).
// Complexité : O(n^2) en temps, O(1) en mémoire.
vector<int> twoSumBruteForce(const vector<int> &nums, int target)
{
    for (size_t i = 0; i < nums.size(); i++)
    {
        for (size_t j = i + 1; j < nums.size(); j++)
        {
            if (nums[i] + nums[j] == target)
            {
                return {static_cast<int>(i), static_cast<int>(j)};
            }
        }
    }
    return {}; // aucune solution
}

// Optimal : un seul parcours. Pour chaque valeur, on cherche son complément
// (target - valeur) parmi les valeurs déjà vues, stockées avec leur indice.
// Complexité : O(n) en temps (accès moyen en O(1)), O(n) en mémoire.
vector<int> twoSumOptimal(const vector<int> &nums, int target)
{
    unordered_map<int, int> seen; // valeur -> indice

    for (size_t i = 0; i < nums.size(); i++)
    {
        int complement = target - nums[i];
        auto it = seen.find(complement);
        if (it != seen.end())
        {
            return {it->second, static_cast<int>(i)};
        }
        seen[nums[i]] = static_cast<int>(i);
    }
    return {}; // aucune solution
}

int main()
{
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> indicesBruteForce = twoSumBruteForce(nums, target);
    cout << "Brute-Force Solution: ["
         << indicesBruteForce[0]
         << ", "
         << indicesBruteForce[1]
         << "]"
         << endl;

    vector<int> indicesOptimal = twoSumOptimal(nums, target);
    cout << "Optimal Solution: ["
         << indicesOptimal[0]
         << ", "
         << indicesOptimal[1]
         << "]"
         << endl;

    return 0;
}
