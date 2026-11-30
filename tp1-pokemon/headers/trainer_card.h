#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include <string>
#include <vector>
#include "card.h"
#include "pokemon_card.h"

class TrainerCard : public Card
{
private:
    std::string trainerEffect;

public:
    TrainerCard(const std::string &trainerName, const std::string &trainerEffect);

    const std::string &getEffect() const;

    // Applique l'effet de la carte aux Pokemon en action
    void useEffect(std::vector<PokemonCard *> &actionCards);

    void displayInfo() override;
};

#endif
