#pragma once
#include <fstream>
#include <vector>
#include <string>
#include "AssetManager.h"
#include "RenderManager.h"
#include "Typer.h"
#include "Player.h"

class SaveManager
{
private:

	Typer& typer;
	Player& player;

	int currentSave; //current saveSlot loaded by the player.
	std::vector<bool> saveSlots{ true, true, true };

public:

	SaveManager(Typer& typer, Player& player);

	
	bool slotInfo(int saveSlot); //displays a saveslot's information for the main menu. return bool so that mainMenu prints visuals with render (dont want saveManager to handle rendering)
	bool selectSave(int slotIndex); //selects current save and creates player obj based on saveSlot.txt
	void newSave(std::string name);
	void loadSave();


};

//savesystem needs to be responsible for holding all save data, print save info on the mainMenu save slots, write on saveSlots using player obj.