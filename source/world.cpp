#include "world.hpp"
#include "constants.hpp"

#include <random>

namespace
{
    constexpr sf::Vector2f window_size{constants::window::width, constants::window::height};
    constexpr sf::Vector2f paddle_size{constants::paddle::width, constants::paddle::height};

    constexpr sf::Vector2f center = window_size / 2.f;

    std::mt19937 generator(std::random_device{}());

    std::uniform_real_distribution angle_distribution(-0.5f, 0.5f);

    sf::Vector2f random_velocity()
    {
        const float angle = angle_distribution(generator);

        const float x = std::cos(angle) * constants::ball::speed;
        const float y = std::sin(angle) * constants::ball::speed;

        return {x, y};
    }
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
    ball.velocity = random_velocity();
}
