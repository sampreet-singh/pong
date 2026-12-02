#include "world.hpp"
#include "constants.hpp"

namespace
{
    constexpr sf::Vector2f window_size{constants::window::width, constants::window::height};
    constexpr sf::Vector2f paddle_size{constants::paddle::width, constants::paddle::height};

    constexpr sf::Vector2f center = window_size / 2.f;
}

void World::setup()
{
    paddle_one.size = paddle_size;
    paddle_two.size = paddle_size;

    constexpr float offset = paddle_size.x / 2.f;

    paddle_one.position = {offset, center.y};
    paddle_two.position = {window_size.x - offset, center.y};

    ball.radius = constants::ball::radius;

    reset();
}

void World::reset()
{
    ball.position = center;
}
