#pragma once
#include <iostream>


class Player
{
private:

	std::string name{ "" };

	int level{ 1 }; int reqEXP{ 15 }; int currentEXP{ 0 };

	int maxHP{ 20 }; int currentHP{ 20 };
	int maxMP{ 5 } ; int currentMP{ 5 };

	int atk{ 1 }; int spellPower{ 0 };
	int defense{ 0 }; int magicResist{ 0 };

	int critChance{ 0 }; float critDMG{ 1.5 };

	int dodgeChance{ 0 }; int moveSpeed{ 0 };

	int copper{ 0 }; int silver{ 0 }; int gold{ 0 };

	

	//Movespeed: must have a default movespeed (not visible to the player). and then an actual moveSpeed stat (visible to the palyer), initialized at 0 // Formula: deltaTime * default moveSpeed + bonus moveSpeed
	//Animations (Idle, Movement Directions, jumping, climbing,  etc..)

public:

	Player();

	std::string get_name() { return name; } int get_nameLength() { return name.size(); }
	int get_level() { return level; } 
	int get_reqEXP() { return reqEXP; } 
	int get_currentEXP() { return currentEXP; }
	int get_maxHP() { return maxHP; } 
	int get_currentHP() { return currentHP; } 
	int get_maxMP() { return maxMP; } 
	int get_currentMP() { return currentMP; }
	int get_atk() { return atk; } 
	int get_spellPower() { return spellPower; }
	int get_defense() { return defense; } 
	int get_magicResist(){ return magicResist; }
	int get_critChance() { return critChance; } 
	int get_critDMG() { return critDMG; }
	int get_dodgeChance() { return dodgeChance; } 
	int get_moveSpeed() { return moveSpeed; }
	int get_copper() { return copper; } 
	int get_silver() { return silver; } 
	int get_gold() { return gold; }

	void set_name(std::string n) { name = n; }
	void set_level(int l) { this->level = l; }
	void set_reqEXP(int e) { reqEXP = e; }
	void set_currentEXP(int e) { currentEXP = e; }
	void set_maxHP(int mhp) { maxHP = mhp; }
	void set_currentHP(int chp) { currentHP = chp; }
	void set_maxMP(int mmp) { maxMP = mmp; }
	void set_currentMP(int cmp) { currentMP = cmp; }
	void set_atk(int a) { atk = a; }
	void set_spellPower(int sp) { spellPower = sp; }
	void set_defense(int d) { defense = d; }
	void set_magicResist(int mr) { magicResist = mr; }
	void set_critChance(int cc) { critChance = cc; }
	void set_critDMG(int cd) { critDMG = cd; }
	void set_dodgeChance(int dc) { dodgeChance = dc; }
	void set_moveSpeed(int ms) { moveSpeed = ms; }
	void set_copper(int c) { copper = c; }
	void set_silver(int s) { silver = s; }
	void set_gold(int g) { gold = g; }


};