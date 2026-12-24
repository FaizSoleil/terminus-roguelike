#pragma once

#include <cstdio>
#include <string>

class Player 
{
private:
    std::string name;
    int hp = 10, gold=0;
    int strength=5, intelligence=5, dexterity=5, will=5;

public:
    Player() {};
    Player(std::string name, int hp, int gold, int strength, int intelligence, int dexterity, int will)
    {
        this->name=name; this->hp=hp; this->gold=gold; this->strength=strength; 
        this->intelligence=intelligence; this->dexterity=dexterity; this->will=will;
    }

    void setName          (std::string name);
    void setHp            (int hp);
    void setGold          (int gold);
    void setStrength      (int strength);
    void setIntelligence  (int intelligence);
    void setDexterity     (int dexterity);
    void setWill          (int will);

    std::string getName ();
    int getHp           ();
    int getGold         ();
    int getStrength     ();
    int getIntelligence ();
    int getDexterity    ();
    int getWill         ();

};

