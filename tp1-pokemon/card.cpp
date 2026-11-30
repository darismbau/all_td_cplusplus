#include "headers/card.h"

Card::Card(const std::string &name) : cardName(name) {}

Card::~Card() {}

const std::string &Card::getName() const
{
    return cardName;
}
