#pragma once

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

    static void clear_screen();
    static void print_color(const char* message, Color color=Color::Default);

private:
    static int get_color_index(Color color);

};
