#include "render.hpp"

void render(const World &world)
{
    BeginDrawing();

    ClearBackground(BLACK);

    DrawCircleV(world.ball.position, world.ball.radius, WHITE);

    // clang-format off
    DrawRectangle
    (
        world.paddle_one.position.x - world.paddle_one.size.x / 2.f,
        world.paddle_one.position.y - world.paddle_one.size.y / 2.f,
        world.paddle_one.size.x,
        world.paddle_one.size.y,
        WHITE
    );

    DrawRectangle
    (
        world.paddle_two.position.x - world.paddle_two.size.x / 2.f,
        world.paddle_two.position.y - world.paddle_two.size.y / 2.f,
        world.paddle_two.size.x,
        world.paddle_two.size.y,
        WHITE
    );
    // clang-format on

    EndDrawing();
}
