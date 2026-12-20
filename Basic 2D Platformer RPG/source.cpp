#include <iostream>
#include <iomanip>
#include <SDL3/SDL.h>
#include "source.h"
#include "mainMenu.h"
#include "AssetManager.h"
#include "RenderManager.h"
#include "WindowManager.h"
#include "Typer.h"
#include "UserInterface.h"
#include "SaveManager.h"
#include "Player.h"



int main()
{
	SDL_Window* Window = SDL_CreateWindow("Basic 2D Platformer RPG", 1920, 1080, NULL);
	SDL_Renderer* renderer = SDL_CreateRenderer(Window, NULL);
	Player player;

	//Delta Time
	Uint64 lastTick{ 0 };
	Uint64 currentTick{ 0 };
	float deltaTime{ 0 };

	//Create Manager Systems.
	WindowManager window(Window);
	RenderManager render(renderer, window);
	AssetManager asset(renderer); 
	Typer typer(renderer);
	SaveManager save(typer, player);
	
	//Create Game data/states
	gameState currentState{ gameState::mainMenu };
	Menu mainMenu(render, asset, window, currentState, deltaTime, typer, save);

	//Game Loop
	while (currentState != gameState::quit) 
	{
		//clear previous frame
		render.clearFrame();
		
		calculateDeltaT(lastTick, currentTick, deltaTime);


		switch (currentState)
		{
		case gameState::mainMenu:
			mainMenu.updateMenu();
			mainMenu.renderMenu();
			break;
		}

		//render current frame
		render.presentFrame();

		//std::cout << "deltaT: "  << deltaTime << std::endl; debug
	}

	//saveGame();
	//destroyObjs
	//SDL_Quit();
}

void calculateDeltaT(Uint64& lastTick, Uint64& currentTick, float& deltaTime)
{
	lastTick = currentTick;
	currentTick = SDL_GetTicks();
	deltaTime = (currentTick - lastTick) / 1000.0f;
};