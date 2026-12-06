#ifndef TEXTADVENTURE_CORE_GAME_H
#define TEXTADVENTURE_CORE_GAME_H

#include "ui/Console.h"
#include "entities/Player.h"
#include "world/Room.h"

class Game {
private:
	bool _running = true;
	Console _console;

	void mainMenu();
	void newGame();
	void loadGame();
	void quit();

	void gameLoop(Player &p);

	void explore(Room *&currentRoom);

public:
	void run();
};

#endif
