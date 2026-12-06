#ifndef TEXTADVENTURE_WORLD_WORLD_H
#define TEXTADVENTURE_WORLD_WORLD_H
#include "Room.h"
// Verwaltet die Spielwelt und ihre Raumbeziehungen.
class World {
public:
	World();
	~World();

	World(const World&) = delete;
	World& operator=(const World&) = delete;

	Room* get_start() const;
private:
	Room *_rooms[6] { };
	Room *_start = nullptr;
};

#endif // TEXTADVENTURE_WORLD_WORLD_H
