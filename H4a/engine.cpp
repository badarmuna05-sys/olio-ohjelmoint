#include "engine.h"

Engine::Engine()
{
    horsepower = 0;
    displacement = 0;
}

Engine::Engine(int hp, double dis)
{
    horsepower = hp;
    displacement = dis;
}

int Engine::getHorsepower()
{
    return horsepower;
}

void Engine::setHorsepower(int hp)
{
    horsepower = hp;
}

double Engine::getDisplacement()
{
    return displacement;
}

void Engine::setDisplacement(double dis)
{
    displacement = dis;
}
