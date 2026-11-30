#include <iostream>
#include "headers/trainer_card.h"

using namespace std;

// Le nom du trainer est affecté à cardName dans la classe de base
TrainerCard::TrainerCard(const string &trainerName, const string &trainerEffect)
    : Card(trainerName), trainerEffect(trainerEffect)
{
}

const string &TrainerCard::getEffect() const
{
    return trainerEffect;
}

// Pour l'instant, seul l'effet "heal all your action pokemon" est implémenté :
// il remet les HP de tous les Pokemon en action au maximum.
void TrainerCard::useEffect(vector<PokemonCard *> &actionCards)
{
    if (trainerEffect == "heal all your action pokemon")
    {
        for (PokemonCard *pokemon : actionCards)
        {
            pokemon->heal();
        }
    }
    else
    {
        cout << "Unknown trainer effect: " << trainerEffect << endl;
    }
}

void TrainerCard::displayInfo()
{
    cout << "Trainer Card - Name: " << cardName
         << ", Effect: " << trainerEffect << endl;
}
