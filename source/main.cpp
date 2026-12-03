#include "constants.hpp"
#include "world.hpp"
#include "update.hpp"
#include "render.hpp"

#include "raylib.h"

int main()
{
    InitWindow(constants::window::width, constants::window::height, "Pong");

    SetTargetFPS(constants::window::framerate);

    World world;
    world.setup();

    while (!WindowShouldClose())
    {
        update(world);
        render(world);
    }

    CloseWindow();
}
