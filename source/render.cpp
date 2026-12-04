#include "render.hpp"
#include "constants.hpp"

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

    const char *score_one = TextFormat("%i", world.score_one);
    const char *score_two = TextFormat("%i", world.score_two);

    constexpr Vector2 position_one = {constants::window::width * 0.25f, constants::window::height / 10.f};
    constexpr Vector2 position_two = {constants::window::width * 0.75f, constants::window::height / 10.f};

    constexpr int font_size = 48;

    const Vector2 origin_one = {MeasureText(score_one, font_size) / 2.f, 0};
    const Vector2 origin_two = {MeasureText(score_two, font_size) / 2.f, 0};

    DrawTextPro(GetFontDefault(), score_one, position_one, origin_one, 0, font_size, 10, WHITE);
    DrawTextPro(GetFontDefault(), score_two, position_two, origin_two, 0, font_size, 10, WHITE);

    EndDrawing();
}
