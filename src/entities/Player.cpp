#include "entities/Player.h"

std::string Player::get_name() const {
	return _name;
}

bool Player::get_alive() const {
	return _hp > 0;
}

int Player::get_hp() const {
	return _hp;
}
int Player::get_maxhp() const {
	return _maxhp;
}
int Player::get_lvl() const {
	return _lvl;
}
int Player::get_xp() const {
	return _xp;
}
int Player::get_money() const {
	return _money;
}
int Player::get_str() const {
	return _str;
}
int Player::get_def() const {
	return _def;
}

int Player::hit(int dmg, int dmgmultpl) {
	dmg = (dmg * dmgmultpl) - _def;

	if (dmg < 0) dmg = 0;
	if (dmg > _hp) dmg = _hp;
	_hp -= dmg;
	return dmg;
}

int Player::heal(int val) {
	if (val <= 0) return _hp;
	_hp += val;
	if (_hp > _maxhp) _hp = _maxhp;
	return _hp;
}

int Player::attack(int dmgmultpl) const {
	return (dmgmultpl * _str);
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
 *
 *
 */
