#pragma once
#include <iostream>
#include <unordered_map>
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "ID_Assets.h"
#include <variant>

struct baseTexture
{
	SDL_Texture* texture{ nullptr };
	int width{ 0 };
	int height{ 0 };
};

class AssetManager
{
public:
	
	AssetManager();
	AssetManager(SDL_Renderer*& renderer);

	baseTexture getBaseTexture(assetID ID);
	SDL_Texture* getTexture(assetID ID);
	SDL_Texture* getSpriteSheet(assetID ID);

	int getTextureW(assetID ID);
	int getTextureH(assetID ID);
	
private:

	 SDL_Renderer* renderer; //stores memory address of program's renderer

	 std::unordered_map<assetID, baseTexture> spriteDB;
	 std::unordered_map<assetID, baseTexture> spriteSheetDB;
	

};