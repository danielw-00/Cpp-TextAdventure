#ifndef TEXTADVENTURE_ENTITIES_PLAYER_H
#define TEXTADVENTURE_ENTITIES_PLAYER_H
#include <string>
// Repräsentiert die vom Nutzer gesteuerte Spielfigur.
class Player {
public:

	explicit Player(const std::string &name) :
			_name { name }, _alive { true }, _hp { 100 }, _maxhp { 100 }, _lvl {
					1 }, _xp { 0 }, _money { 0 }, _str { 10 }, _def { 5 } {
	}

	std::string get_name() const;
	bool get_alive() const;
	int get_hp() const;
	int get_maxhp() const;
	int get_lvl() const;
	int get_xp() const;
	int get_money() const;
	int get_str() const;
	int get_def() const;

	int hit(int dmg, int dmgmultpl = 1);
	int heal(int val);
	int attack(int dmgmultpl = 1) const;

private:

	std::string _name;
	bool _alive;
	int _hp;
	int _maxhp;
	int _lvl;
	int _xp;
	int _money;
	int _str;
	int _def;

};

#endif // TEXTADVENTURE_ENTITIES_PLAYER_H
