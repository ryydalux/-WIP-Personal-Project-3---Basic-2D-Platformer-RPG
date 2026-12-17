#pragma once
#include <iostream>
#include <SDL3/SDL.h>
#include <vector>
#include "AssetManager.h"
#include "RenderManager.h"
#include "Typer.h"



class CheckBox 
{
private:
	AssetManager& asset;
	RenderManager& render;
	Typer& typer;

	SDL_FRect destRect;
	SDL_Texture* currentTexture;
	bool isChecked;

public:
	
	CheckBox(float x, float y, bool checked, AssetManager& asset, RenderManager& render, Typer& typer);
	bool changeState(); //checked -> unchecked || unchecked -> checked

	void draw();
	void drawName(std::string name);

private:
	void updateTexture(); //used by changeState and constructor
	
};

class DropDownMenu 
{
private:
	AssetManager& asset;
	RenderManager& render;
	Typer& typer;
	WindowManager& window;

	std::string barSize;
	SDL_FRect barRect;
	SDL_FRect textRect;
	SDL_FRect nameRect;
	SDL_Texture* barTexture;
	SDL_Texture* slotTexture; 
	SDL_Texture* highlightTexture; //texture to print for currently selected/hovered slot
	bool isOpen{false};
	int slotIndex{0};
	std::vector<std::string> slotsContent; //slots for any dropDownMenus should be strings because of Typer.

public:

	DropDownMenu(float x, float y, std::string barSize, AssetManager& asset, RenderManager& render, WindowManager& window, Typer& typer);

	void drawBar();
	void drawBarName(std::string name);
	void drawSlots();

	bool getState();
	void setState(bool b);
	void indexIncrement();
	void indexDecrement();

	std::string getContent(); //get the content of slotContent[slotIndex]

	//how long should the bar be? ui_dropDownBar_Resolution (meaning the bar size is meant to be used for resolutions)
	//Windowmanager will have an array "availableResolutions" which contains all the resolutions (in 16:9 for now) that can be printed by slots. array in order of biggest to smallest res
	//if player selects res -> change res and update drawing so that dropDownBar shows the new currentRes.
	//bar needs to close itself if player moves cursor/selects another option. so if cursorIndex changes -> close bar
	//the slots need to have their own cursor index (highlight with yellow corners?). Should be handled by class.
};




//dynamicBar(HP, mana,etc..)
//staticBar


