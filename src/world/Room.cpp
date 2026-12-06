#include "world/Room.h"

Room::Room(const std::string &name, int lvl, int difficulty, int chestscount,
		int enemyscount) :
		_name(name), _lvl(lvl), _difficulty(difficulty), _chestscount(
				chestscount), _enemyscount(enemyscount) {
}

std::string Room::get_name() const {
	return _name;
}
int Room::get_lvl() const {
	return _lvl;
}
int Room::get_difficulty() const {
	return _difficulty;
}
int Room::get_chestscount() const {
	return _chestscount;
}
int Room::get_enemyscount() const {
	return _enemyscount;
}

Room* Room::get_north() const {
	return _north;
}
Room* Room::get_east() const {
	return _east;
}
Room* Room::get_south() const {
	return _south;
}
Room* Room::get_west() const {
	return _west;
}

void Room::set_north(Room *room) {
	_north = room;
}
void Room::set_east(Room *room) {
	_east = room;
}
void Room::set_south(Room *room) {
	_south = room;
}
void Room::set_west(Room *room) {
	_west = room;
}

bool Room::move_valid(int move) const {
	switch (move) {
	case 1:
		return (get_north() != nullptr);
	case 2:
		return (get_east() != nullptr);
	case 3:
		return (get_south() != nullptr);
	case 4:
		return (get_west() != nullptr);
	default:
		return false;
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
 *
 *
 *
 */
