#include "ui/Console.h"
#include <iostream>
#include <cstdlib>

using namespace std;

void Console::showMainMenu() {
	cout << endl;
	cout << "========================" << endl;
	cout << "     TEXT ADVENTURE     " << endl;
	cout << "========================" << endl;
	cout << endl;
	cout << "[1] Neues Spiel" << endl;
	cout << "[2] Spiel laden" << endl;
	cout << "[3] Spiel beenden" << endl;
	cout << endl;
	cout << "Auswahl: ";
}

void Console::showGameMenue() {
	cout << endl;
	cout << "========================" << endl;
	cout << "     Game Menue    " << endl;
	cout << "========================" << endl;
	cout << endl;
	cout << "[1] Characterstatus" << endl;
	cout << "[2] Umgebung erkunden" << endl;
	cout << "[3] Inventar" << endl;
	cout << "[4] Zum Hauptmenue" << endl;
	cout << endl;
	cout << "Auswahl: ";
}

void Console::print(const string &text) {
	cout << text << endl;
}

void Console::clear() {
#ifdef _WIN32
	std::system("cls");
#else
    std::system("clear");
#endif
}

void Console::showCharStatus(const Player &p) {
	cout << endl;
	cout << "===== CHARAKTERSTATUS =====" << endl;
	cout << endl;
	cout << "Name         : " << p.get_name() << endl;
	cout << "HP           : " << p.get_hp() << "/" << p.get_maxhp() << endl;
	cout << "Level        : " << p.get_lvl();
	cout << " - XP : " << p.get_xp() << endl;
	cout << "Angriff      : " << p.get_str() << endl;
	cout << "Verteidigung : " << p.get_def() << endl;
	cout << "Gold         : " << p.get_money() << endl;
	cout << endl;
}

void Console::showRoom(const Room &room) {
	cout << "===== UMGEBUNG =====" << endl;
	cout << "Raum : " << room.get_name() << endl;
	cout << "Ebene : " << room.get_lvl() << " - Schwierigkeit: "
			<< room.get_difficulty() << endl;
	cout << "Gegner: " << room.get_enemyscount() << " - Kisten: "
			<< room.get_chestscount() << endl;
	cout << endl;
}

void Console::showNavMenue(const Room &room) {
	cout << "Verfügbare Ausgänge: " << endl << endl;
	if (room.get_north()) cout << "[1] Norden" << endl;
	if (room.get_east()) cout << "[2] Osten" << endl;
	if (room.get_south()) cout << "[3] Sueden" << endl;
	if (room.get_west()) cout << "[4] Westen" << endl;
	cout << endl;
	cout << "[0] Zurueck zum Spielmenue" << endl;
	cout << endl;
	cout << "Auswahl: ";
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
 *
 *
 */
