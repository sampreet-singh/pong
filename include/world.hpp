#pragma once

#include <SFML/System/Vector2.hpp>

struct Paddle
{
    sf::Vector2f position;
    sf::Vector2f size;
};

struct Ball
{
    sf::Vector2f position;
    sf::Vector2f velocity;

    float radius;
};

struct World
{
    Paddle paddle_one;
    Paddle paddle_two;

    Ball ball;

    void setup();
    void reset();
};
