#include "player.hpp"
#include <cstdio>

// using namespace Player;


    void Player::setName          (std::string name) { this->name=name;}
    void Player::setHp            (int hp)           { this->hp=hp;}
    void Player::setGold          (int gold)         { this->gold=gold;}
    void Player::setStrength      (int strength)     { this->strength=strength;}
    void Player::setIntelligence  (int intelligence) { this->intelligence=intelligence;}
    void Player::setDexterity     (int dexterity)    { this->dexterity=dexterity;}
    void Player::setWill          (int will)         { this->will=will;}

    std::string Player::getName () { return this->name; }
    int Player::getHp           () { return this->hp; }
    int Player::getGold         () { return this->gold; }
    int Player::getStrength     () { return this->strength; }
    int Player::getIntelligence () { return this->intelligence; }
    int Player::getDexterity    () { return this->dexterity; }
    int Player::getWill         () { return this->will; }

