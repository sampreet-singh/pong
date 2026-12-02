#include "render.hpp"

#include <SFML/Graphics.hpp>

void render(sf::RenderWindow &window, const World &world)
{
    static sf::RectangleShape paddle_one;
    static sf::RectangleShape paddle_two;

    static sf::CircleShape ball;

    static bool started = false;

    if (!started)
    {
        paddle_one.setSize(world.paddle_one.size);
        paddle_two.setSize(world.paddle_two.size);

        paddle_one.setOrigin(world.paddle_one.size / 2.f);
        paddle_two.setOrigin(world.paddle_two.size / 2.f);

        ball.setRadius(world.ball.radius);
        ball.setOrigin({world.ball.radius, world.ball.radius});

        started = true;
    }

    paddle_one.setPosition(world.paddle_one.position);
    paddle_two.setPosition(world.paddle_two.position);

    ball.setPosition(world.ball.position);

    window.clear();

    window.draw(paddle_one);
    window.draw(ball);
    window.draw(paddle_two);

    window.display();
}
