#ifndef TEXTADVENTURE_UI_CONSOLE_H
#define TEXTADVENTURE_UI_CONSOLE_H

#include <iostream>
#include <string>
#include <sstream>
#include <type_traits>
#include <stdexcept>
#include "world/Room.h"
#include "entities/Player.h"

class Console {
public:
	void print(const std::string &text);
	void clear();

	void showMainMenu();
	void showGameMenue();
	void showCharStatus(const Player &P);
	void showRoom(const Room &room);
	void showNavMenue(const Room &room);

	template<typename T>
	T readInput();

};

template<typename T>
T Console::readInput() {
	std::string line;

	while (true) {
		if (!std::getline(std::cin, line)) {
			throw std::runtime_error("Eingabe beendet");
		}

		if constexpr (std::is_same_v<T, std::string>) {
			return line;
		} else {
			std::stringstream stream(line);
			T value { };

			if (stream >> value) {
				stream >> std::ws;

				if (stream.eof()) return value;
			}
		}

		print("Ungueltige Eingabe! Erneut eingeben:");
	}
}

#endif
