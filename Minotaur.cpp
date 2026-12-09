#include "Minotaur.h"
#include "DungeonGame.h"

Minotaur::Minotaur(SDL_Renderer* _renderer, std::string _path, float _tileSize, DungeonGame* _game)
	: GameCharacter(_renderer, _path, _tileSize)
{
	Name = "Minotaur";
	GameRef = _game;

	// Start each goblin part way through its countdown, so they don't all move at the same moment.
	// SDL_randf() gives a random number between 0 and 1.
	moveCountDown = SDL_randf() * MoveEverySeconds;
}

void Minotaur::Update(double _deltaTime)
{
	moveCountDown -= _deltaTime;

	if (moveCountDown <= 0)
	{
		moveCountDown = MoveEverySeconds;	// Reset the countdown
		std::cout << "Minotaur moved";
	}
}
