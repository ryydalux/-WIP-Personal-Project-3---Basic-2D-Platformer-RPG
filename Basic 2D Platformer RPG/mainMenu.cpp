#include "mainMenu.h"

Menu::Menu(RenderManager& render, AssetManager& asset, WindowManager& window, gameState& currentState, float& deltaTime, Typer& typer, SaveManager& save) : render(render), asset(asset), window(window), 
currentState(currentState), deltaTime(deltaTime), typer(typer), save(save)
{
	Cursor = { asset.getSpriteSheet(assetID::mainmenu_Cursor), animationType::looping, 6, 20, 21 };
	optionsCursor = { asset.getSpriteSheet(assetID::mainmenu_optionsCursor), animationType::looping, 7, 11, 9 };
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
							currentState = gameState::quit;

						break;
					}
				}
				else if (event.type == SDL_EVENT_QUIT)
					currentState = gameState::quit;
			}

			break;

		case subMenu::Options:

			optionsCursor.update(deltaTime);

			while (SDL_PollEvent(&event) == true)
			{
				if (event.type == SDL_EVENT_KEY_DOWN)
				{
					switch (event.key.key)
					{
					case SDLK_ESCAPE:
					case SDLK_BACKSPACE:

						if (resolutionBar.getState() == true)
							resolutionBar.setState(false);
						else
							currentMenu = subMenu::None;

						break;

					case SDLK_W:
						if (resolutionBar.getState() == false)
							optionsIndex--;
						else
							resolutionBar.indexDecrement();
					
						if (optionsIndex < 0)
							optionsIndex = 0;

						break;

					case SDLK_S:
						if (resolutionBar.getState() == false)
							optionsIndex++;
						else
							resolutionBar.indexIncrement();

						if (optionsIndex > 2)
							optionsIndex = 2;

						break;

					case SDLK_RETURN:

						if (resolutionBar.getState() == true)
						{
							window.setResolution(resolutionBar.getContent());
							resolutionBar.setState(false);

							break;
						}

						if (optionsIndex == 0) //fullscreenBox
						{
							window.setFullscreen(fullscreenBox.changeState());
						}
						else if (optionsIndex == 1) //ResolutionBar
							resolutionBar.setState(true);
						else if (optionsIndex == 2) //back
							currentMenu = subMenu::None;
					

						break;
					}
				

				}
				else if (event.type == SDL_EVENT_QUIT)
					currentState = gameState::quit;


			}
			break;

		case subMenu::Play:
		
			Cursor.update(deltaTime);

			while (SDL_PollEvent(&event) == true)
			{
				if (event.type == SDL_EVENT_KEY_DOWN)
				{
					switch (event.key.key)
					{
						
					case SDLK_BACKSPACE:
						currentMenu = subMenu::None;
						break;

					case SDLK_W:
						saveSlotIndex--; if (saveSlotIndex < 0) saveSlotIndex = 0;
						break;
					case SDLK_S:
						saveSlotIndex++; if (saveSlotIndex > 2) saveSlotIndex = 2;
						break;
					case SDLK_RETURN:
					{
						bool saveExists = save.selectSave(saveSlotIndex);
	
						if (saveExists == false)
							currentMenu = subMenu::CreatingName;
						else
						{
							save.loadSave();
							currentState = gameState::inGame;
						}
						break;
					}
					case SDLK_DELETE:
						break; //delete save
					}
						
				}

			}
			break;

		case subMenu::CreatingName:

			SDL_StartTextInput(window.getWindow());

			while (SDL_PollEvent(&event) == true)
			{
				if (event.type == SDL_EVENT_TEXT_INPUT && nameCreated.size() < 12)
					nameCreated += event.text.text;

				if (event.type == SDL_EVENT_KEY_DOWN)
					switch (event.key.key)
					{
					case SDLK_RETURN:
						SDL_StopTextInput(window.getWindow());
						save.newSave(nameCreated);
						currentState = gameState::inGame;
						break;

					case SDLK_BACKSPACE:
						if (nameCreated.size() > 0)
							nameCreated.pop_back();
					}
			}
			break;
	
	} //end of currentMenu switch
}






void Menu::renderMenu()
{
	render.renderStaticBG(asset.getTexture(assetID::mainmenu_Sky));
	render.renderScrollingBG(asset.getBaseTexture(assetID::mainmenu_Clouds), cloudXpos, cloudSpeed, deltaTime);
	render.renderStaticBG(asset.getTexture(assetID::mainmenu_BG));

	SDL_FRect buttonRect;
	float buttonHeight;
	SDL_FRect cursorRect; //used for main page and saveSlots page

	switch(currentMenu) 
	{
	case subMenu::None:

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
	{
		SDL_FRect panelRect = { 200, 29, asset.getTextureW(assetID::mainmenu_optionsPanel), asset.getTextureH(assetID::mainmenu_optionsPanel) };
		render.renderTexture(asset.getTexture(assetID::mainmenu_optionsPanel), panelRect);

		if (optionsIndex == 0) //fullscreen
			cursorRect = { 268, 97, 10, 8 };
		else if (optionsIndex == 1) //resolution
			cursorRect = { 268, 120, 10, 8 };
		else if (optionsIndex == 2) //back
			cursorRect = { 261, 220, 10, 8 };

		typer.setColor(typerColor::yellow);

		fullscreenBox.draw();
		fullscreenBox.drawName("Fullscreen");

		resolutionBar.drawBar();
		resolutionBar.drawBarName("Resolution");

		if (resolutionBar.getState() == true)
			resolutionBar.drawSlots();

		typer.setDestRect(273, 221);
		typer.type("Back");

		if (resolutionBar.getState() == false) //if resolutionBar is open, hide optionsCursor and stop updating it
			render.renderAnimation(optionsCursor, cursorRect);

		break;
	}
	case subMenu::Play:
	{
		SDL_FRect saveSlotRect = { 182, 42, asset.getTextureW(assetID::mainmenu_saveSlot), asset.getTextureH(assetID::mainmenu_saveSlot) };
		SDL_FRect coinRect = { 367, 81, 7, 8 };
		bool saveExists;

		
		for (int i{ 0 }; i < 3; i++)
		{
			render.renderTexture(asset.getTexture(assetID::mainmenu_saveSlot), saveSlotRect);
			saveSlotRect.y += asset.getTextureH(assetID::mainmenu_saveSlot);
			saveExists = save.slotInfo(i);

			if (saveExists == true) //print visuals (money png + player sprite)
			{
				     if (i == 1) { coinRect.y = 169; }
				else if (i == 2) { coinRect.y = 256; }
 
				render.renderTexture(asset.getTexture(assetID::goldPiece), coinRect); coinRect.y += 10;
				render.renderTexture(asset.getTexture(assetID::silverPiece), coinRect); coinRect.y += 10;
				render.renderTexture(asset.getTexture(assetID::copperPiece), coinRect);
			}
		}

		     if (saveSlotIndex == 0) cursorRect = { 157, 72, 20, 21 };
		else if (saveSlotIndex == 1) cursorRect = { 157, 160, 20, 21 };
		else if (saveSlotIndex == 2) cursorRect = { 157, 245, 20, 21 };

		render.renderAnimation(Cursor, cursorRect);
		
		break;
	}
	case subMenu::CreatingName:

	SDL_FRect destRect = { 221, 123, asset.getTextureW(assetID::mainmenu_createName), asset.getTextureH(assetID::mainmenu_createName) };
	render.renderTexture(asset.getTexture(assetID::mainmenu_createName), destRect);
	typer.setDestRect(280, 137); typer.type("Name your character: ");

	if (nameCreated.size() != 0) 
	{ typer.setDestRect(298, 148); typer.type(nameCreated);}

	break;

	} //end of currentMenu switch
}