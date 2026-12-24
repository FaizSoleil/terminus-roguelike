#include "screen/screen_drawer.hpp"
#include "game/encounter.hpp"
#include "game/player.hpp"
#include <iostream>
#include <cstdio>
#include <string>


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

