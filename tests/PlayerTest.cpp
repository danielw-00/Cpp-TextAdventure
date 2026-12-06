#include "entities/Player.h"
#include <iostream>
#include <cassert>

using namespace std;

void testConstructor() {
	Player player("Testspieler");

	assert(player.get_name() == "Testspieler");
	assert(player.get_hp() == 100);
	assert(player.get_maxhp() == 100);
	assert(player.get_lvl() == 1);
	assert(player.get_xp() == 0);
	assert(player.get_money() == 0);
	assert(player.get_str() == 10);
	assert(player.get_def() == 5);

	cout << "[OK] Konstruktor" << endl;
}

void testHit() {
	Player player("Testspieler");

	int dmg = player.hit(20);

	assert(dmg == 15);
	assert(player.get_hp() == 85);

	cout << "[OK] Schaden" << endl;
}

void testDefense() {
	Player player("Testspieler");

	int dmg = player.hit(3);

	assert(dmg == 0);
	assert(player.get_hp() == 100);

	cout << "[OK] Verteidigung" << endl;
}

void testDeath() {
	Player player("Testspieler");

	int dmg = player.hit(200);

	assert(dmg == 100);
	assert(player.get_hp() == 0);

	cout << "[OK] Tod" << endl;
}

void testHeal() {
	Player player("Testspieler");

	player.hit(55);
	assert(player.get_hp() == 50);

	player.heal(20);
	assert(player.get_hp() == 70);

	cout << "[OK] Heilung" << endl;
}

void testOverheal() {
	Player player("Testspieler");

	player.heal(500);

	assert(player.get_hp() == 100);

	cout << "[OK] Maximale Lebenspunkte" << endl;
}

void testAttack() {
	Player player("Testspieler");

	assert(player.attack() == 10);
	assert(player.attack(2) == 20);
	assert(player.attack(3) == 30);

	cout << "[OK] Angriff" << endl;
}

int main() {
	cout << "=== PLAYER UNIT TESTS ===" << endl;

	testConstructor();
	testHit();
	testDefense();
	testDeath();
	testHeal();
	testOverheal();
	testAttack();

	cout << "\nAlle Tests bestanden!" << endl;

	return 0;
}
