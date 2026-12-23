#include "screen/screen_drawer.hpp"
#include <iostream>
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

    void setName          (std::string name) { this->name=name;}
    void setHp            (int hp)           { this->hp=hp;}
    void setGold          (int gold)         { this->gold=gold;}
    void setStrength      (int strength)     { this->strength=strength;}
    void setIntelligence  (int intelligence) { this->intelligence=intelligence;}
    void setDexterity     (int dexterity)    { this->dexterity=dexterity;}
    void setWill          (int will)         { this->will=will;}

    std::string getName () { return this->name; }
    int getHp           () { return this->hp; }
    int getGold         () { return this->gold; }
    int getStrength     () { return this->strength; }
    int getIntelligence () { return this->intelligence; }
    int getDexterity    () { return this->dexterity; }
    int getWill         () { return this->will; }

};

class Encounter 
{

};

//
// program start
// for 5:
//   for 5:
//     get path_arr[3] as rand arr of path[*]
//     print(path1, path2, path3)
//     player input path
//     enter chosen path:
//       // a whole other hoobaloo
//
class Gameloop 
{
private:

public:
    // Gameloop
    static void gameLoop()
    {
        std::string name="";
        printf("Input name: "); std::cin >> name;
        Player player = Player();
        player.setName(name);
        for (int i = 10; i > 0; i--)
        {
            // ScreenController::clear_screen();
            int currentHp = player.getHp() - 1;
            player.setHp(currentHp);
            // ScreenController::print_color(, ScreenController::Color::Bright_Green);
            // printf("%d")
            printf("%d", player.getHp());
        }

    }

};


int main() 
{
    ScreenController::clear_screen();
    ScreenController::print_color("HELLO WORLD!\n", ScreenController::Color::Bright_Blue);
    ScreenController::print_color("HI!\n");
    
    Gameloop::gameLoop();
    return 0;
}

