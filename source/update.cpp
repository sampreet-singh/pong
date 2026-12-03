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
        world.ball.position += world.ball.velocity;

        const Input input = keyboard_input();

        world.paddle_one.position.y += input.paddle_one * constants::paddle::speed;
        world.paddle_two.position.y += input.paddle_two * constants::paddle::speed;

        clamp_paddle(world.paddle_one);
        clamp_paddle(world.paddle_two);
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
}
