#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include <string>
#include <tuple>
#include <vector>
#include "card.h"

// Attaque : (coût en énergie, coût en énergie actuel, description, dégâts)
using Attack = std::tuple<int, int, std::string, int>;

class PokemonCard : public Card
{
private:
    std::string pokemonType;
    std::string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    std::vector<Attack> attacks; // exactement deux attaques

public:
    PokemonCard(const std::string &pokemonName,
                const std::string &pokemonType,
                const std::string &familyName,
                int evolutionLevel,
                int maxHP,
                int cost1, const std::string &description1, int damage1,
                int cost2, const std::string &description2, int damage2);

    void displayInfo() override;

    // Ajoute une énergie à l'énergie actuelle de chaque attaque
    void addEnergy();
    // Remet les HP au maximum
    void heal();
    void takeDamage(int damage);
    bool isAlive() const;

    int getAttackCount() const;
    bool hasEnoughEnergy(int attackIndex) const;
    const std::string &getAttackDescription(int attackIndex) const;
    int getAttackDamage(int attackIndex) const;
};

#endif
