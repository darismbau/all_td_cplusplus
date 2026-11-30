#include <iostream>
#include "headers/pokemon_card.h"

using namespace std;

// Le nom du Pokemon est affecté à cardName dans la classe de base.
// Les HP actuels (hp) démarrent au maximum et l'énergie actuelle à 0.
PokemonCard::PokemonCard(const string &pokemonName,
                         const string &pokemonType,
                         const string &familyName,
                         int evolutionLevel,
                         int maxHP,
                         int cost1, const string &description1, int damage1,
                         int cost2, const string &description2, int damage2)
    : Card(pokemonName),
      pokemonType(pokemonType),
      familyName(familyName),
      evolutionLevel(evolutionLevel),
      maxHP(maxHP),
      hp(maxHP),
      attacks{Attack(cost1, 0, description1, damage1),
              Attack(cost2, 0, description2, damage2)}
{
}

void PokemonCard::displayInfo()
{
    cout << "Pokemon Card - Name: " << cardName
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName
         << ", HP: " << hp << "\"" << endl;
    cout << "Attacks:" << endl;

    for (size_t i = 0; i < attacks.size(); i++)
    {
        const Attack &a = attacks[i];
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(a) << endl;
        cout << "Attack current energy storage: " << get<1>(a) << endl;
        cout << "Attack description: " << get<2>(a) << endl;
        cout << "Attack damage: " << get<3>(a) << endl;
    }
}

void PokemonCard::addEnergy()
{
    for (Attack &a : attacks)
    {
        get<1>(a)++;
    }
}

void PokemonCard::heal()
{
    hp = maxHP;
}

void PokemonCard::takeDamage(int damage)
{
    hp -= damage;
    if (hp < 0)
    {
        hp = 0;
    }
}

bool PokemonCard::isAlive() const
{
    return hp > 0;
}

int PokemonCard::getAttackCount() const
{
    return static_cast<int>(attacks.size());
}

bool PokemonCard::hasEnoughEnergy(int attackIndex) const
{
    const Attack &a = attacks[attackIndex];
    return get<1>(a) >= get<0>(a);
}

const string &PokemonCard::getAttackDescription(int attackIndex) const
{
    return get<2>(attacks[attackIndex]);
}

int PokemonCard::getAttackDamage(int attackIndex) const
{
    return get<3>(attacks[attackIndex]);
}
