#include "input.hpp"

#include <SFML/Window/Keyboard.hpp>

Input keyboard_input()
{
    Input input{};

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
    {
        input.paddle_one -= 1.f;
    }

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
    {
        input.paddle_one += 1.f;
    }

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up))
    {
        input.paddle_two -= 1.f;
    }

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down))
    {
        input.paddle_two += 1.f;
    }

    return input;
}
