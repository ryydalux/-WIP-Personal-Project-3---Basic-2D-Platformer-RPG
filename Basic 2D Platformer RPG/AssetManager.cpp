#include "AssetManager.h"
#include "ID_Assets.h"

AssetManager::AssetManager() {};

AssetManager::AssetManager(SDL_Renderer*& renderer) : renderer(renderer) //Constructor initializes renderer and creates hashmap
{ 
	spriteDB = // <assetID/baseTexture>
	{
		//MAIN MENU
		{assetID::mainmenu_BG, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_landscape.png"), 640, 360}},
		{assetID::mainmenu_Clouds, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_cloudBG.png"), 640, 360}},
		{assetID::mainmenu_Sky, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_skyBG.png"), 640, 360}},
		{assetID::mainmenu_PlayButton, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_playButton.png"), 73, 43}},
		{assetID::mainmenu_PlayButtonS, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_playButtonS.png"), 73, 43}},
		{assetID::mainmenu_OptionButton, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_optionButton.png"), 73, 43}},
		{assetID::mainmenu_OptionButtonS, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_optionButtonS.png"), 73, 43}},
		{assetID::mainmenu_QuitButton, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_quitButton.png"), 73, 43}},
		{assetID::mainmenu_QuitButtonS, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_quitButtonS.png"), 73, 43}},
		{assetID::mainmenu_optionsPanel, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_optionsPanel.png"), 244, 236}},
		{assetID::mainmenu_saveSlot,{ IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_saveSlot.png"), 306, 87}},
		{assetID::mainmenu_createName,{ IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_createName.png"), 210, 66}},

		//USER INTERFACE
		{assetID::checkedBox,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_checkedBox.png"), 16, 16}},
		{assetID::uncheckedBox,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_uncheckedBox.png"), 16, 16}},
		{assetID::dropDownBar_Resolution,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_dropDownBar_Resolution.png"), 60, 10}},
		{assetID::dropDownSlot_Resolution,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_dropDownSlot_Resolution.png"), 50, 10}},
		{assetID::dropDownHighlight_Resolution,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_dropDownHighlight_Resolution.png"), 50, 10}},
		{assetID::copperPiece,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_copperPiece.png"), 7, 8}},
		{assetID::silverPiece,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_silverPiece.png"), 7, 8}},
		{assetID::goldPiece,{ IMG_LoadTexture(renderer, "Assets\\UI\\ui_goldPiece.png"), 7, 8}},

	};

	spriteSheetDB = //contains animation spritesheet, to be used by class Animation
	{
		{assetID::mainmenu_Cursor, {IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_Cursor.png"), 20, 126}},
		{assetID::mainmenu_optionsCursor,{IMG_LoadTexture(renderer, "Assets\\MainMenu\\mainMenu_optionsCursor.png"), 11, 63}},

	};
	

}; 

baseTexture AssetManager::getBaseTexture(assetID ID)
{
	baseTexture baseT = spriteDB[ID];
	return baseT;
}

SDL_Texture* AssetManager::getTexture(assetID ID) 
{ 
	baseTexture baseT = spriteDB[ID];
	return baseT.texture; 
}

SDL_Texture* AssetManager::getSpriteSheet(assetID ID)
{
	baseTexture baseT = spriteSheetDB[ID];
	return baseT.texture;
}

int AssetManager::getTextureW(assetID ID)
{
	baseTexture baseT = spriteDB[ID];
	return baseT.width;
}

int AssetManager::getTextureH(assetID ID)
{
	baseTexture baseT = spriteDB[ID];
	return baseT.height;
}
