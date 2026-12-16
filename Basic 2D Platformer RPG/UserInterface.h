#pragma once
#include <iostream>
#include <SDL3/SDL.h>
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

	bool isOpen;

public:


};


//dynamicBar(HP, mana,etc..)
//staticBar
//Panel (inventory panel, character panel, etc..)


//initially tried using inheritence, but gave up because of a bunch of constructor nonsense and reference members. Each UI element type gets its own class now, simpler to implement.