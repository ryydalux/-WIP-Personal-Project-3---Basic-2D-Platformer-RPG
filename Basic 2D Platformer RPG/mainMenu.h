#pragma once
#include <SDL3/SDL.h>
#include "AssetManager.h"
#include "RenderManager.h"
#include "source.h"
#include "Animation.h"
#include "Typer.h"

enum class subMenu // represents each submenu/button option (used for mainMenu loop control). Main state means we are in the main menu (meaning no subMenu open).
{
	None,

	Play,
	Options
};

class Menu
{
public:

	Menu(RenderManager& render, AssetManager& asset, gameState& currentState, float& deltaTime, Typer& typer);


	void updateMenu(); //updates cloud position, player input, etc..
	void renderMenu();
	

private:

	RenderManager& render;
	AssetManager& asset;
	Typer& typer;
	gameState& currentState;
	SDL_Event event;
	

	float cloudXpos{ 0 };
	float cloudSpeed{ 5.0 }; 
	float& deltaTime;

	subMenu currentMenu{subMenu::None}; //represents subMenu 
	int cursorIndex{ 0 }; // 0 = Play, 1 = Options, 2 = Quit

	Animation Cursor;
};