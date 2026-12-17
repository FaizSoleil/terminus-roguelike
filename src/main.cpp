#include <cstdio>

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


int main() 
{
    ScreenController::clear_screen();
    ScreenController::print_color("HELLO WORLD!\n", ScreenController::Color::Bright_Blue);
    ScreenController::print_color("HI!\n");
    
    return 0;
}

