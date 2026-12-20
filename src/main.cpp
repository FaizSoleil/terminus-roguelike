#include <cstdio>
#include <string>

// ui/ScreenController.cpp / hpp
class ScreenController 
{
    
public:
    enum class Color
    {
        Black, Red, Green, Yellow, Blue, Magenta, Cyan, White,
        Bright_Black, Bright_Red, Bright_Green, Bright_Yellow,
        Bright_Blue, Bright_Magenta, Bright_Cyan, Bright_White,
        Default
    };

    static void clear_screen()
    {
        printf("\x1B[2J");
    }
    
    static void print_color(const char* message, Color color=Color::Default)
    {
        printf("\x1B[%dm"
               "%s"
               "\x1B[0m",
               get_color_index(color), message);
    }

private:
    static int get_color_index(Color color)
    {
        switch (color)
        {
            case Color::Black:          return 30;
            case Color::Red:            return 31;
            case Color::Green:          return 32;
            case Color::Yellow:         return 33;
            case Color::Blue:           return 34;
            case Color::Magenta:        return 35;
            case Color::Cyan:           return 36;
            case Color::White:          return 37;
            case Color::Bright_Black:   return 90;
            case Color::Bright_Red:     return 91;
            case Color::Bright_Green:   return 92;
            case Color::Bright_Yellow:  return 93;
            case Color::Bright_Blue:    return 94;
            case Color::Bright_Magenta: return 95;
            case Color::Bright_Cyan:    return 96;
            case Color::Bright_White:   return 97;
            default:                    return 39;
        }
    }

};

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
        for (int i = 5; i > 0; i--)
        {
            floorLoop();
        }
    }

    // loop through node in floor
    static void floorLoop()
    {
        for (int i = 5; i > 0; i--)
        {
            
        }
    }
}

int main() 
{
    ScreenController::clear_screen();
    ScreenController::print_color("HELLO WORLD!\n", ScreenController::Color::Bright_Blue);
    ScreenController::print_color("HI!\n");
    
    return 0;
}

