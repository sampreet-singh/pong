#pragma once

#include "raylib.h"

struct Paddle
{
    Vector2 position;
    Vector2 size;
};

struct Ball
{
    Vector2 position;
    Vector2 velocity;

    float radius;
};

struct World
{
    Paddle paddle_one;
    Paddle paddle_two;

    Ball ball;

    unsigned int score_one;
    unsigned int score_two;

    void setup();
    void reset();
};
