#include "world/World.h"

World::World() {
	_rooms[0] = new StartRoom(1);
	_rooms[1] = new EnemyRoom(1);
	_rooms[2] = new LootRoom(1);
	_rooms[3] = new BossRoom(1);

	_rooms[0]->set_north(_rooms[1]);
	_rooms[1]->set_south(_rooms[0]);

	_rooms[0]->set_east(_rooms[2]);
	_rooms[2]->set_west(_rooms[0]);

	_rooms[2]->set_east(_rooms[3]);
	_rooms[3]->set_west(_rooms[2]);

	_start = _rooms[0];
}

World::~World() {
	for (Room *room : _rooms) {
		delete room;
	}
}

Room* World::get_start() const {
	return _start;
}
