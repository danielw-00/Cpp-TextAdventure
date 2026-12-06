#ifndef TEXTADVENTURE_WORLD_ROOM_H
#define TEXTADVENTURE_WORLD_ROOM_H
#include <string>
// Repräsentiert einen einzelnen Raum.
class Room {
public:
	Room(const std::string &name, int lvl, int difficulty, int chestscount,
			int enemyscount);

	virtual ~Room() = default;

	std::string get_name() const;
	int get_lvl() const;
	int get_difficulty() const;
	int get_chestscount() const;
	int get_enemyscount() const;

	Room* get_north() const;
	Room* get_east() const;
	Room* get_south() const;
	Room* get_west() const;

	void set_north(Room *room);
	void set_east(Room *room);
	void set_south(Room *room);
	void set_west(Room *room);

	bool move_valid(int move) const;
	//virtual void enter() = 0;

private:
	std::string _name;
	int _lvl;          // Ebene in dem sich der Raum befindet
	int _difficulty;   // Multiplikator für Gegner, Kisten, usw.
	int _chestscount;  // ToDo: ersten durch Kistenobjekte
	int _enemyscount;  // ToDo: ersten durch Gegnerobjekte
	Room *_north = nullptr; // Zeigt auf nächsten Raum. Nullptr = kein Raum in diese Richtung
	Room *_east = nullptr;
	Room *_south = nullptr;
	Room *_west = nullptr;
};

// Abgeleitete Räume mit entsprechenden Methoden
// und eigenschaften

// Startraum auf jeder Ebene
class StartRoom: public Room {
public:
	StartRoom(int lvl) :
			Room("Startraum", lvl, 0, 0, 0) {
	}
};

// Raum mit Kisten und Shop
class LootRoom: public Room {
public:
	LootRoom(int lvl) :
			Room("Lootraum", lvl, lvl, 3, 0) {
	}
};

// Raum mit Gegnern
class EnemyRoom: public Room {
public:
	EnemyRoom(int lvl) :
			Room("Gegnerraum", lvl, lvl, 1, 3) {
	}
};

// Raum mit Boss und wechsel zur nächsten Ebene
class BossRoom: public Room {
	Room *_nextlvl = nullptr;

public:
	BossRoom(int lvl) :
			Room("Bossraum", lvl, lvl, 1, 1) {
	}
};

#endif // TEXTADVENTURE_WORLD_ROOM_H

/*
 *
 *
 *
 *
 *
 *
 *
 */
