#include "mainMenu.h"

Menu::Menu(RenderManager& render, AssetManager& asset, gameState& currentState, float& deltaTime, Typer& typer) : render(render), asset(asset), currentState(currentState), deltaTime(deltaTime), typer(typer)
{
	Cursor = { asset.getSpriteSheet(assetID::mainmenu_Cursor), animationType::looping, 6, 20, 21 };
}

void Menu::updateMenu()
{
	switch (currentMenu)
	{
	case subMenu::None:

		Cursor.update(deltaTime);

		while (SDL_PollEvent(&event) == true)
		{
			if (event.type == SDL_EVENT_KEY_DOWN)
			{
				switch (event.key.key)
				{
				case SDLK_ESCAPE:
					currentState = gameState::quit;
					break;

				case SDLK_W:
					cursorIndex--;

					if (cursorIndex < 0)
						cursorIndex = 0;

					break;

				case SDLK_S:
					cursorIndex++;

					if (cursorIndex > 2)
						cursorIndex = 2;

					break;

				case SDLK_RETURN:

					if (cursorIndex == 0)
						currentMenu = subMenu::Play;
					else if (cursorIndex == 1)
						currentMenu = subMenu::Options;
					else if (cursorIndex == 2)
						//!!!!!!!!!!!!!!!!!!! SAVE GAME BEFORE QUITTING
						currentState = gameState::quit;

					break;
				}
			}
			else if (event.type == SDL_EVENT_QUIT)
				currentState = gameState::quit;
		}

		break;

	case subMenu::Options:



		while (SDL_PollEvent(&event) == true)
		{
			if (event.type == SDL_EVENT_KEY_DOWN)
			{
				switch (event.key.key)
				{
				case SDLK_ESCAPE:
				case SDLK_BACKSPACE:

					currentMenu = subMenu::None;

					break;
				}

			}
			else if (event.type == SDL_EVENT_QUIT)
				currentState = gameState::quit;


		}

		

		break;

	}


	
}

void Menu::renderMenu()
{
	render.renderStaticBG(asset.getTexture(assetID::mainmenu_Sky));
	render.renderScrollingBG(asset.getBaseTexture(assetID::mainmenu_Clouds), cloudXpos, cloudSpeed, deltaTime);
	render.renderStaticBG(asset.getTexture(assetID::mainmenu_BG));

	float buttonHeight;



	switch(currentMenu) 
	{
	case subMenu::None:

		SDL_FRect buttonRect;
		SDL_FRect cursorRect;

		for (int i{ 0 }; i <= 2; i++)
		{
			if (i == 0)
				buttonHeight = 72;
			else if (i == 1)
				buttonHeight = 134;
			else if (i == 2)
				buttonHeight = 192;

			buttonRect = { 280, buttonHeight, 73, 43 };
			cursorRect = { 252, buttonHeight+12, 20, 21 }; //12 pixel difference in height between a button and the cursor
			
			if (i == 0 && cursorIndex == 0)
				render.renderTexture(asset.getTexture(assetID::mainmenu_PlayButtonS), buttonRect);
			else if (i == 0)
				render.renderTexture(asset.getTexture(assetID::mainmenu_PlayButton), buttonRect);

			if (i == 1 && cursorIndex == 1)
				render.renderTexture(asset.getTexture(assetID::mainmenu_OptionButtonS), buttonRect);
			else if (i == 1)
				render.renderTexture(asset.getTexture(assetID::mainmenu_OptionButton), buttonRect);

			if (i == 2 && cursorIndex == 2)
				render.renderTexture(asset.getTexture(assetID::mainmenu_QuitButtonS), buttonRect);
			else if(i == 2)
				render.renderTexture(asset.getTexture(assetID::mainmenu_QuitButton), buttonRect);

			if (cursorIndex == i)
			{
				render.renderAnimation(Cursor, cursorRect);
			}
		}

		break;

	case subMenu::Options:
	
		SDL_FRect panelRect = { 200, 29, asset.getTextureW(assetID::mainmenu_optionsPanel), asset.getTextureH(assetID::mainmenu_optionsPanel) };

		render.renderTexture(asset.getTexture(assetID::mainmenu_optionsPanel), panelRect);

		typer.setDestRect(240, 94);
		typer.type("#blue Zweihander #purple Tome of Malice ");

	
	}
}


//72 134 192 Y coordinates for 3 buttons
//72 -> 84 for Y coordinate of cursor. so 12 pixel difference in height

//200 29 for option panel