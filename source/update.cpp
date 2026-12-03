#include "update.hpp"
#include "input.hpp"
#include "constants.hpp"

#include <SFML/System/Clock.hpp>

namespace
{
    void clamp_paddle(Paddle &paddle)
    {
        const float minimum = constants::paddle::height / 2.f;
        const float maximum = constants::window::height - minimum;

        if (paddle.position.y < minimum)
        {
            paddle.position.y = minimum;
        }

        if (paddle.position.y > maximum)
        {
            paddle.position.y = maximum;
        }
    }

    void update_positions(World &world)
    {
        static sf::Clock clock;

        float delta_time = clock.restart().asSeconds();

        world.ball.position += world.ball.velocity * delta_time;

        Input input = keyboard_input();

        world.paddle_one.position.y += input.paddle_one * constants::paddle::speed * delta_time;
        world.paddle_two.position.y += input.paddle_two * constants::paddle::speed * delta_time;

        clamp_paddle(world.paddle_one);
        clamp_paddle(world.paddle_two);
    }

    void check_boundaries(World &world)
    {
        const float radius = world.ball.radius;

        const sf::Vector2f minimum{radius, radius};
        // clang-format off
        const sf::Vector2f maximum
        {
            constants::window::width - radius,
            constants::window::height - radius
        };
        // clang-format on

        if (world.ball.position.x < minimum.x || world.ball.position.x > maximum.x)
        {
            world.reset();
        }

        if (world.ball.position.y < minimum.y)
        {
            world.ball.velocity.y *= -1.f;
            world.ball.position.y = minimum.y;
        }

        if (world.ball.position.y > maximum.y)
        {
            world.ball.velocity.y *= -1.f;
            world.ball.position.y = maximum.y;
        }
    }

    bool check_paddle(Ball &ball, Paddle &paddle)
    {
        // clang-format off
        const sf::Vector2f distance
        {
            std::abs(ball.position.x - paddle.position.x),
            std::abs(ball.position.y - paddle.position.y)
        };
        // clang-format on

        return distance.x < ball.radius + paddle.size.x / 2.f &&
               distance.y < ball.radius + paddle.size.y / 2.f;
    }

    void check_rectangles(World &world)
    {
        float correction = world.ball.radius + world.paddle_two.size.x / 2.f;

        if (check_paddle(world.ball, world.paddle_one))
        {
            world.ball.velocity.x *= -1.f;
            world.ball.position.x = world.paddle_one.position.x + correction;
        }

        if (check_paddle(world.ball, world.paddle_two))
        {
            world.ball.velocity.x *= -1.f;
            world.ball.position.x = world.paddle_two.position.x - correction;
        }
    }

    void check_collisions(World &world)
    {
        check_rectangles(world);
        check_boundaries(world);
    }
}

void update(sf::RenderWindow &window, World &world)
{
    while (const std::optional event = window.pollEvent())
    {
        if (event->is<sf::Event::Closed>())
        {
            window.close();
        }
    }

    update_positions(world);
    check_collisions(world);
}
