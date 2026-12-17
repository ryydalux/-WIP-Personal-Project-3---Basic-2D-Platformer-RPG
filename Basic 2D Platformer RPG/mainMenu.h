#pragma once
#include <SDL3/SDL.h>
#include "AssetManager.h"
#include "RenderManager.h"
#include "source.h"
#include "Animation.h"
#include "Typer.h"
#include "UserInterface.h"

enum class subMenu // represents each submenu/button option (used for mainMenu loop control). Main state means we are in the main menu (meaning no subMenu open).
{
	None,

	Play,
	Options
};

class Menu
{
public:

	Menu(RenderManager& render, AssetManager& asset, WindowManager& window, gameState& currentState, float& deltaTime, Typer& typer);


	void updateMenu(); //updates cloud position, player input, etc..
	void renderMenu();


private:

	RenderManager& render;
	AssetManager& asset;
	WindowManager& window;
	Typer& typer;
	gameState& currentState;
	SDL_Event event;

	subMenu currentMenu{ subMenu::None }; //represents subMenu 

	float cloudXpos{ 0 };
	float cloudSpeed{ 5.0 };
	float& deltaTime;

	int cursorIndex{ 0 }; // 0 = Play, 1 = Options, 2 = Quit
	int optionsIndex{ 0 }; // 0 = Fullscreen, 1 = Resolution, 2 = Apply, 3 = Quit
	Animation Cursor;
	Animation optionsCursor;
	bool hideOptionsCursor{ false }; //used when resolutionBar is open

	CheckBox fullscreenBox{ 330, 94, window.checkFullscreen(), asset, render, typer }; //need to read userSettings.txt if fullscreen = true || false
	DropDownMenu resolutionBar{ 330, 120, "Resolution", asset, render, window, typer };
};