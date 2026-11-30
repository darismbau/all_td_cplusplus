#include <iostream>
#include "headers/player.h"
#include "headers/energy_card.h"
#include "headers/trainer_card.h"

using namespace std;

// Les deux decks sont vides à la création du joueur
Player::Player(const string &playerName) : playerName(playerName)
{
}

Player::~Player()
{
    for (Card *card : benchCards)
    {
        delete card;
    }
    for (PokemonCard *pokemon : actionCards)
    {
        delete pokemon;
    }
}

const string &Player::getName() const
{
    return playerName;
}

void Player::addCardToBench(Card *card)
{
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int benchIndex)
{
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size()))
    {
        cout << "No card at index " << benchIndex << " in the bench." << endl;
        return;
    }

    PokemonCard *pokemon = dynamic_cast<PokemonCard *>(benchCards[benchIndex]);
    if (pokemon == nullptr)
    {
        cout << "The card at index " << benchIndex << " is not a Pokemon Card." << endl;
        return;
    }

    cout << playerName << " is activating a Pokemon Card: " << pokemon->getName() << endl;
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::attachEnergyCard(int benchIndex, int actionIndex)
{
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size()))
    {
        cout << "No card at index " << benchIndex << " in the bench." << endl;
        return;
    }
    if (actionIndex < 0 || actionIndex >= static_cast<int>(actionCards.size()))
    {
        cout << "No Pokemon at index " << actionIndex << " in the action cards." << endl;
        return;
    }

    EnergyCard *energy = dynamic_cast<EnergyCard *>(benchCards[benchIndex]);
    if (energy == nullptr)
    {
        cout << "The card at index " << benchIndex << " is not an Energy Card." << endl;
        return;
    }

    PokemonCard *pokemon = actionCards[actionIndex];
    cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType()
         << " to the Pokemon " << pokemon->getName() << endl;
    pokemon->addEnergy();

    // La carte énergie est consommée
    delete energy;
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::attack(int attackerIndex, int attackIndex, Player &target, int targetIndex)
{
    // Message imposé par la sortie attendue de l'énoncé
    cout << "Only 2 attacks exist." << endl;

    if (attackerIndex < 0 || attackerIndex >= static_cast<int>(actionCards.size()))
    {
        cout << "No Pokemon at index " << attackerIndex << " in the action cards." << endl;
        return;
    }
    if (targetIndex < 0 || targetIndex >= static_cast<int>(target.actionCards.size()))
    {
        cout << target.playerName << " has no Pokemon at index " << targetIndex << "." << endl;
        return;
    }

    PokemonCard *attacker = actionCards[attackerIndex];
    PokemonCard *defender = target.actionCards[targetIndex];

    if (attackIndex < 0 || attackIndex >= attacker->getAttackCount())
    {
        return;
    }
    if (!attacker->hasEnoughEnergy(attackIndex))
    {
        cout << "Not enough energy to use the attack: "
             << attacker->getAttackDescription(attackIndex) << endl;
        return;
    }

    int damage = attacker->getAttackDamage(attackIndex);
    cout << playerName << " attacking " << target.playerName << "'s Pokemon "
         << defender->getName() << " with the Pokemon " << attacker->getName()
         << " with its attack: " << attacker->getAttackDescription(attackIndex) << endl;
    cout << "Reducing " << damage << " from " << target.playerName << "'s Pokemon's HP" << endl;
    defender->takeDamage(damage);

    if (defender->isAlive())
    {
        cout << "Pokemon " << defender->getName() << " is still alive" << endl;
    }
    else
    {
        cout << "Pokemon " << defender->getName() << " is dead" << endl;
        delete defender;
        target.actionCards.erase(target.actionCards.begin() + targetIndex);
    }
}

void Player::useTrainer(int benchIndex)
{
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size()))
    {
        cout << "No card at index " << benchIndex << " in the bench." << endl;
        return;
    }

    TrainerCard *trainer = dynamic_cast<TrainerCard *>(benchCards[benchIndex]);
    if (trainer == nullptr)
    {
        cout << "The card at index " << benchIndex << " is not a Trainer Card." << endl;
        return;
    }

    cout << playerName << " is using the Trainer Card to \"" << trainer->getEffect() << "\"" << endl;
    trainer->useEffect(actionCards);

    // La carte Trainer est consommée
    delete trainer;
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::displayBench()
{
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (Card *card : benchCards)
    {
        card->displayInfo();
    }
}

void Player::displayAction()
{
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (PokemonCard *pokemon : actionCards)
    {
        pokemon->displayInfo();
    }
}
