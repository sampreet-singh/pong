#include "constants.hpp"
#include "world.hpp"
#include "update.hpp"
#include "render.hpp"

#include <SFML/Graphics.hpp>

int main()
{
    sf::Vector2 dimensions{constants::window::width, constants::window::height};

    sf::RenderWindow window(sf::VideoMode(dimensions), "Pong Recreated in C++");

    window.setFramerateLimit(constants::window::framerate);

    World world;
    world.setup();

    while (window.isOpen())
    {
        update(window, world);
        render(window, world);
    }
}
