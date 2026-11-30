#include <iostream>
#include "headers/energy_card.h"

using namespace std;

// Le nom de la carte est toujours "Energy" dans la classe de base
EnergyCard::EnergyCard(const string &energyType)
    : Card("Energy"), energyType(energyType)
{
}

const string &EnergyCard::getEnergyType() const
{
    return energyType;
}

void EnergyCard::displayInfo()
{
    cout << "Energy Card - Type: " << energyType << endl;
}
