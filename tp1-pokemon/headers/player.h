#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>
#include "card.h"
#include "pokemon_card.h"

class Player
{
private:
    std::string playerName;
    std::vector<Card *> benchCards;         // deck des cartes en réserve
    std::vector<PokemonCard *> actionCards; // deck des cartes d'action Pokemon

public:
    Player(const std::string &playerName);
    // Le joueur possède les cartes : il les libère à sa destruction
    ~Player();
    Player(const Player &) = delete;
    Player &operator=(const Player &) = delete;

    const std::string &getName() const;

    void addCardToBench(Card *card);
    // Déplace un PokemonCard de la réserve vers les cartes d'action
    void activatePokemonCard(int benchIndex);
    // Attache une EnergyCard de la réserve à un Pokemon en action
    void attachEnergyCard(int benchIndex, int actionIndex);
    // Le Pokemon en action attackerIndex attaque, avec son attaque attackIndex,
    // le Pokemon en action targetIndex du joueur target
    void attack(int attackerIndex, int attackIndex, Player &target, int targetIndex);
    // Utilise une TrainerCard de la réserve
    void useTrainer(int benchIndex);

    void displayBench();
    void displayAction();
};

#endif
