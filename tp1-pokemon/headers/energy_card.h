#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include <string>
#include "card.h"

class EnergyCard : public Card
{
private:
    std::string energyType;

public:
    EnergyCard(const std::string &energyType);

    const std::string &getEnergyType() const;

    void displayInfo() override;
};

#endif
