#include <iostream>
#include <iomanip>
#include <SDL3/SDL.h>
#include "source.h"
#include "mainMenu.h"
#include "AssetManager.h"
#include "RenderManager.h"
#include "WindowManager.h"
#include "Typer.h"




int main()
{
	SDL_Window* Window = SDL_CreateWindow("Basic 2D Platformer RPG", 1920, 1080, NULL);
	SDL_Renderer* renderer = SDL_CreateRenderer(Window, NULL);

	//Delta Time
	Uint64 lastTick{ 0 };
	Uint64 currentTick{ 0 };
	float deltaTime{ 0 };

	std::cout << "##### CONSTRUCTING MANAGERS"
		<< "\n\n[Source] Window's original address: " << Window
		<< "\n[Source] Renderer's original address: " << renderer
		<< std::endl;

	WindowManager window(Window);
	RenderManager render(renderer, window);
	AssetManager asset(renderer); //takes in the raw renderer (instead of manager obj) because of IMG_LoadTexture requiring renderer's pointer
	Typer typer(renderer);

	std::cout << "\n\n##########################\n##### GAME LOGS\n\n";

	gameState currentState{ gameState::mainMenu };
	Menu mainMenu(render, asset, currentState, deltaTime, typer);
	

	//######## Game Loop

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