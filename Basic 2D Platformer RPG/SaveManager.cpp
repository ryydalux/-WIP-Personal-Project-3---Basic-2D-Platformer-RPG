#include "SaveManager.h"

SaveManager::SaveManager(Typer& typer, Player& player) : typer(typer), player(player)
{
	std::fstream fin;

	fin.open("Saves\\Save1.txt"); if (!fin) saveSlots[0] = false; fin.close();
	fin.open("Saves\\Save2.txt"); if (!fin) saveSlots[1] = false; fin.close();
	fin.open("Saves\\Save3.txt"); if (!fin) saveSlots[2] = false; fin.close();
}

bool SaveManager::slotInfo(int saveSlot)
{
	float yCoord; 
	typer.setColor(typerColor::yellow);
	

	for (int i{ saveSlot }; i < saveSlots.size(); i++)
	{
		if (saveSlots[i] == false)
		{
			     if (i == 0) yCoord = 85;
			else if (i == 1) yCoord = 172;
			else if (i == 2) yCoord = 260;

			typer.setDestRect(290, yCoord);
			typer.type("New Save");
			return false;
		}
		else
		{
			//Read from save file to print info (because player stats not yet loaded in game)
			std::string nameRead, levelRead, goldRead, silverRead, copperRead;
			std::fstream fin; std::string currentRead;

				 if (i == 0) fin.open("Saves\\Save1.txt");
			else if (i == 1) fin.open("Saves\\Save2.txt");
			else if (i == 2) fin.open("Saves\\Save3.txt");
			
			while (fin >> currentRead) 
			{
				     if (currentRead == "Name") { fin >> currentRead; fin >> currentRead; nameRead = currentRead; }
				else if (currentRead == "Level") {fin >> currentRead; fin >> currentRead; levelRead = currentRead; }
				else if (currentRead == "Gold") { fin >> currentRead; fin >> currentRead; goldRead = currentRead; }
				else if (currentRead == "Silver") { fin >> currentRead; fin >> currentRead; silverRead = currentRead; }
				else if (currentRead == "Copper") { fin >> currentRead; fin >> currentRead; copperRead = currentRead; }
			}

			//print name + lvl
			     if (i == 0) yCoord = 66;
			else if (i == 1) yCoord = 154;
			else if (i == 2) yCoord = 240;

		    typer.setDestRect(217, yCoord); typer.type(nameRead);
			typer.setDestRect(220 + typer.getPixelWidth(nameRead), yCoord); typer.type("Lvl."); 
			typer.setDestRect(221 + typer.getPixelWidth(nameRead) + typer.getPixelWidth("Lvl."), yCoord);typer.type(levelRead);

			//print coin amounts
			     if (i == 0) yCoord = 82;
			else if (i == 1) yCoord = 170;
			else if (i == 2) yCoord = 257;

			typer.setDestRect(376, yCoord); typer.setColor(typerColor::gold); typer.type(goldRead); yCoord += 10;
			typer.setDestRect(376, yCoord); typer.setColor(typerColor::silver); typer.type(silverRead); yCoord += 10;
			typer.setDestRect(376, yCoord); typer.setColor(typerColor::copper); typer.type(copperRead);
			
			return true;
		}
	}
}

bool SaveManager::selectSave(int slotIndex) 
{ 
	currentSave = slotIndex + 1; 

	if (saveSlots[currentSave - 1] == false)
		return false;
	else
		return true;
}

void SaveManager::newSave(std::string name)
{
	std::ofstream fou;

	if (currentSave == 1)
		 fou.open("Saves\\Save1.txt");
	else if (currentSave == 2)
		fou.open("Saves\\Save2.txt");
	else if (currentSave == 3)
		fou.open("Saves\\Save3.txt");

	fou << "Name = " << name << "\nLevel = " << player.get_level() << "\nReqExp = " << player.get_reqEXP() << "\nCurrentEXP = " << player.get_currentEXP()
		<< "\nMaxHP = " << player.get_maxHP() << "\nCurrentHP = " << player.get_currentHP() << "\nMaxMP = " << player.get_maxMP() << "\nCurrentMP = " << player.get_currentMP()
		<< "\nATK = " << player.get_atk() << "\nSpellPower = " << player.get_spellPower() << "\nDefense = " << player.get_defense() << "\nMagicResist = " << player.get_magicResist()
		<< "\nCritChance = " << player.get_critChance() << "\nCritDMG = " << player.get_critDMG() << "\nDodgeChance = " << player.get_dodgeChance() << "\nMoveSpeed = " << player.get_moveSpeed()
		<< "\nCopper = " << player.get_copper() << "\nSilver = " << player.get_silver() << "\nGold = " << player.get_gold();

	fou.close();
}

void SaveManager::loadSave() 
{
	std::fstream fin;
	std::string currentRead;

	if (currentSave == 1)
		fin.open("Saves\\Save1.txt");
	else if (currentSave == 2)
		fin.open("Saves\\Save2.txt");
	else if (currentSave == 3)
		fin.open("Saves\\Save3.txt");

	
	while (fin >> currentRead)
	{
		if (currentRead == "Name") { fin >> currentRead; fin >> currentRead; player.set_name(currentRead); }
		else if (currentRead == "Level") { fin >> currentRead; fin >> currentRead; player.set_level(stoi(currentRead)); }
		else if (currentRead == "ReqExp") { fin >> currentRead; fin >> currentRead; player.set_reqEXP(stoi(currentRead)); }
		else if (currentRead == "CurrentEXP") { fin >> currentRead; fin >> currentRead; player.set_currentEXP(stoi(currentRead)); }
		else if (currentRead == "MaxHP") { fin >> currentRead; fin >> currentRead; player.set_maxHP(stoi(currentRead)); }
		else if (currentRead == "CurrentHP") { fin >> currentRead; fin >> currentRead; player.set_currentHP(stoi(currentRead)); }
		else if (currentRead == "MaxMP") { fin >> currentRead; fin >> currentRead; player.set_maxMP(stoi(currentRead)); }
		else if (currentRead == "CurrentMP") { fin >> currentRead; fin >> currentRead; player.set_currentMP(stoi(currentRead)); }
		else if (currentRead == "ATK") { fin >> currentRead; fin >> currentRead; player.set_atk(stoi(currentRead)); }
		else if (currentRead == "SpellPower") { fin >> currentRead; fin >> currentRead; player.set_spellPower(stoi(currentRead)); }
		else if (currentRead == "Defense") { fin >> currentRead; fin >> currentRead; player.set_defense(stoi(currentRead)); }
		else if (currentRead == "MagicResist") { fin >> currentRead; fin >> currentRead; player.set_magicResist(stoi(currentRead)); }
		else if (currentRead == "CritChance") { fin >> currentRead; fin >> currentRead; player.set_critChance(stoi(currentRead)); }
		else if (currentRead == "CritDMG") { fin >> currentRead; fin >> currentRead; player.set_critDMG(stoi(currentRead)); }
		else if (currentRead == "DodgeChance") { fin >> currentRead; fin >> currentRead; player.set_dodgeChance(stoi(currentRead)); }
		else if (currentRead == "MoveSpeed") { fin >> currentRead; fin >> currentRead; player.set_moveSpeed(stoi(currentRead)); }
		else if (currentRead == "Copper") { fin >> currentRead; fin >> currentRead; player.set_copper(stoi(currentRead)); }
		else if (currentRead == "Silver") { fin >> currentRead; fin >> currentRead; player.set_silver(stoi(currentRead)); }
		else if (currentRead == "Gold") { fin >> currentRead; fin >> currentRead; player.set_gold(stoi(currentRead)); }
	}
	
	fin.close();
}