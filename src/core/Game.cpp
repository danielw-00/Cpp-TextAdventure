#include "core/Game.h"
#include "world/World.h"
using namespace std;

void Game::run() {
	while (_running) {
		_console.clear();
		mainMenu();
	}
}

void Game::mainMenu() {
	_console.clear();
	_console.showMainMenu();

	int choice = _console.readInput<int>();

	switch (choice) {
	case 1:
		newGame();
		break;

	case 2:
		loadGame();
		break;

	case 3:
		quit();
		break;

	default:
		_console.print("Ungueltige Eingabe!");
		break;
	}
}

void Game::newGame() {
	_console.clear();
	_console.print("Neues Spiel wird gestartet...");
	_console.print("Gib deinen Spielernamen ein: ");
	std::string pname = _console.readInput<string>();
	Player p(pname);
	gameLoop(p);
}

void Game::loadGame() {
	_console.clear();
	_console.print("Spiel wird geladen...");
	// TODO: Spielstand laden
}

void Game::quit() {
	_console.clear();
	_console.print("Spiel wird beendet.");
	_running = false;
}

void Game::gameLoop(Player &p) {
	_console.clear();
	World world;
	Room *currentRoom = world.get_start();

	while (true) {
		_console.showGameMenue();
		int choice = _console.readInput<int>();
		switch (choice) {
		case 1:
			_console.showCharStatus(p);
			break;
		case 2:
			explore(currentRoom);
			break;
		case 3:
			break;
		case 4:
			return;
		default:
			_console.print("Ungueltige EIngabe!");
			break;
		}
	}
}

void Game::explore(Room *&currentRoom) {
	int choice { 0 };
	while (true) {
		_console.clear();
		_console.showRoom(*currentRoom);
		_console.showNavMenue(*currentRoom);
		while (choice != 0 && !currentRoom->move_valid(choice)) {
			_console.print("Ungueltiger Ausgang!");
			choice = _console.readInput<int>();
		}

		switch (choice) {
		case 0:
			break;
		case 1:
			currentRoom = currentRoom->get_north();
			break;
		case 2:
			currentRoom = currentRoom->get_east();
			break;
		case 3:
			currentRoom = currentRoom->get_south();
			break;
		case 4:
			currentRoom = currentRoom->get_west()
			break;
		default:
			_console.print("Ungueltige Eingabe!");
			break;
		}
	}
}
/*
 *
 *
 *
 *
 *
 *
 *
 *
 */
