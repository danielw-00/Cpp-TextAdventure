#include "world/World.h"
#include <cassert>
#include <iostream>

using namespace std;

int main() {
	World world;

	Room *start = world.get_start();

	// Startraum pruefen
	assert(start != nullptr);
	assert(start->get_name() == "Startraum");

	// Ausgaenge pruefen
	assert(start->get_north() != nullptr);
	assert(start->get_east() != nullptr);
	assert(start->get_south() == nullptr);
	assert(start->get_west() == nullptr);

	// Rueckwege pruefen
	assert(start->get_north()->get_south() == start);
	assert(start->get_east()->get_west() == start);

	// Navigation zum Bossraum
	Room *loot = start->get_east();
	Room *boss = loot->get_east();

	assert(boss != nullptr);
	assert(boss->get_name() == "Bossraum");
	assert(boss->get_west() == loot);

	cout << "Alle World-Tests bestanden!" << endl;

	return 0;
}
