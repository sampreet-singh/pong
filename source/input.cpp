#include "input.hpp"

#include "raylib.h"

Input keyboard_input()
{
    Input input{};

    if (IsKeyDown(KEY_W))
    {
        input.paddle_one -= 1.f;
    }

    if (IsKeyDown(KEY_S))
    {
        input.paddle_one += 1.f;
    }

    if (IsKeyDown(KEY_UP))
    {
        input.paddle_two -= 1.f;
    }

    if (IsKeyDown(KEY_DOWN))
    {
        input.paddle_two += 1.f;
    }

    return input;
}
