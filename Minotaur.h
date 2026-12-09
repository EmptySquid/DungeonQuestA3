#pragma once
#include "GameCharacter.h"

class DungeonGame;

class Minotaur :
    public GameCharacter
{
public:

    DungeonGame* GameRef = nullptr;

    float MoveEverySeconds = 2;

    void Update(double _deltaTime);

    Minotaur(SDL_Renderer* _renderer, std::string _path, float _tileSize, DungeonGame* _game);
    

private:
    double moveCountDown = 0;
};

